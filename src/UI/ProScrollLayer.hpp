#include "../Includes.hpp"

class SortLayer;

class ProScrollLayer : public ScrollLayer {
  
private:
    
    SortLayer* m_sortLayer = nullptr;
    
    bool ccTouchBegan(CCTouch*, CCEvent*) override;
    void ccTouchMoved(CCTouch*, CCEvent*) override;
    void ccTouchEnded(CCTouch*, CCEvent*) override;

    ProScrollLayer(SortLayer*, const CCRect&, bool, bool);
    
public:

    static ProScrollLayer* create(SortLayer*, const CCSize&, bool, bool);
    
};