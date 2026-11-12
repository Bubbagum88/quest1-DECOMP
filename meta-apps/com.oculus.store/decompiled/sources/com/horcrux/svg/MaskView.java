package com.horcrux.svg;

import X.C1H7;
import X.C2EJ;
import X.C30861dw;
import X.EnumC46422Kv;
import com.facebook.react.bridge.Dynamic;

/* loaded from: classes.dex */
public class MaskView extends GroupView {
    public C30861dw mH;
    public EnumC46422Kv mMaskContentUnits;
    public EnumC46422Kv mMaskUnits;
    public C30861dw mW;
    public C30861dw mX;
    public C30861dw mY;

    public MaskView(C1H7 c1h7) {
        super(c1h7);
    }

    @Override // com.horcrux.svg.GroupView, X.C2EH
    public void saveDefinition() {
        if (this.mName != null) {
            C2EJ svgView = getSvgView();
            svgView.A0K.put(this.mName, this);
        }
    }

    public void setHeight(Dynamic dynamic) {
        this.mH = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setMaskContentUnits(int i) {
        EnumC46422Kv enumC46422Kv;
        if (i != 0) {
            if (i == 1) {
                enumC46422Kv = EnumC46422Kv.USER_SPACE_ON_USE;
            }
            invalidate();
        }
        enumC46422Kv = EnumC46422Kv.OBJECT_BOUNDING_BOX;
        this.mMaskContentUnits = enumC46422Kv;
        invalidate();
    }

    public void setMaskUnits(int i) {
        EnumC46422Kv enumC46422Kv;
        if (i != 0) {
            if (i == 1) {
                enumC46422Kv = EnumC46422Kv.USER_SPACE_ON_USE;
            }
            invalidate();
        }
        enumC46422Kv = EnumC46422Kv.OBJECT_BOUNDING_BOX;
        this.mMaskUnits = enumC46422Kv;
        invalidate();
    }

    public void setWidth(Dynamic dynamic) {
        this.mW = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setX(Dynamic dynamic) {
        this.mX = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setY(Dynamic dynamic) {
        this.mY = C30861dw.A00(dynamic);
        invalidate();
    }
}
