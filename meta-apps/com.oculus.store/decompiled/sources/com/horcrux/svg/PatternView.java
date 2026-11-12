package com.horcrux.svg;

import X.AbstractC25841Lg;
import X.AbstractC30871dx;
import X.AnonymousClass000;
import X.C1H7;
import X.C1VU;
import X.C2EJ;
import X.C2EQ;
import X.C30861dw;
import X.EnumC46422Kv;
import android.graphics.Matrix;
import android.graphics.RectF;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;

/* loaded from: classes.dex */
public class PatternView extends GroupView {
    public static final float[] sRawMatrix = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    public String mAlign;
    public C30861dw mH;
    public Matrix mMatrix;
    public int mMeetOrSlice;
    public float mMinX;
    public float mMinY;
    public EnumC46422Kv mPatternContentUnits;
    public EnumC46422Kv mPatternUnits;
    public float mVbHeight;
    public float mVbWidth;
    public C30861dw mW;
    public C30861dw mX;
    public C30861dw mY;

    public PatternView(C1H7 c1h7) {
        super(c1h7);
        this.mMatrix = null;
    }

    public RectF getViewBox() {
        float f = this.mMinX;
        float f2 = this.mScale;
        float f3 = this.mMinY;
        return new RectF(f * f2, f3 * f2, (f + this.mVbWidth) * f2, (f3 + this.mVbHeight) * f2);
    }

    @Override // com.horcrux.svg.GroupView, X.C2EH
    public void saveDefinition() {
        if (this.mName != null) {
            C30861dw[] c30861dwArr = {this.mX, this.mY, this.mW, this.mH};
            C2EQ c2eq = new C2EQ(this.mPatternUnits, C1VU.A0C, c30861dwArr);
            c2eq.A04 = AnonymousClass000.A1X(this.mPatternContentUnits, EnumC46422Kv.OBJECT_BOUNDING_BOX);
            c2eq.A03 = this;
            Matrix matrix = this.mMatrix;
            if (matrix != null) {
                c2eq.A00 = matrix;
            }
            C2EJ svgView = getSvgView();
            EnumC46422Kv enumC46422Kv = this.mPatternUnits;
            EnumC46422Kv enumC46422Kv2 = EnumC46422Kv.USER_SPACE_ON_USE;
            if (enumC46422Kv == enumC46422Kv2 || this.mPatternContentUnits == enumC46422Kv2) {
                c2eq.A01 = svgView.A01.getClipBounds();
            }
            svgView.A0H.put(this.mName, c2eq);
        }
    }

    public void setAlign(String str) {
        this.mAlign = str;
        invalidate();
    }

    public void setHeight(Dynamic dynamic) {
        this.mH = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setMeetOrSlice(int i) {
        this.mMeetOrSlice = i;
        invalidate();
    }

    public void setMinX(float f) {
        this.mMinX = f;
        invalidate();
    }

    public void setMinY(float f) {
        this.mMinY = f;
        invalidate();
    }

    public void setPatternContentUnits(int i) {
        EnumC46422Kv enumC46422Kv;
        if (i != 0) {
            if (i == 1) {
                enumC46422Kv = EnumC46422Kv.USER_SPACE_ON_USE;
            }
            invalidate();
        }
        enumC46422Kv = EnumC46422Kv.OBJECT_BOUNDING_BOX;
        this.mPatternContentUnits = enumC46422Kv;
        invalidate();
    }

    public void setPatternTransform(ReadableArray readableArray) {
        if (readableArray != null) {
            float[] fArr = sRawMatrix;
            int iA02 = AbstractC30871dx.A02(readableArray, fArr, this.mScale);
            if (iA02 == 6) {
                Matrix matrix = this.mMatrix;
                if (matrix == null) {
                    matrix = new Matrix();
                    this.mMatrix = matrix;
                }
                matrix.setValues(fArr);
            } else if (iA02 != -1) {
                AbstractC25841Lg.A06("ReactNative", "RNSVG: Transform matrices must be of size 6");
            }
        } else {
            this.mMatrix = null;
        }
        invalidate();
    }

    public void setPatternUnits(int i) {
        EnumC46422Kv enumC46422Kv;
        if (i != 0) {
            if (i == 1) {
                enumC46422Kv = EnumC46422Kv.USER_SPACE_ON_USE;
            }
            invalidate();
        }
        enumC46422Kv = EnumC46422Kv.OBJECT_BOUNDING_BOX;
        this.mPatternUnits = enumC46422Kv;
        invalidate();
    }

    public void setVbHeight(float f) {
        this.mVbHeight = f;
        invalidate();
    }

    public void setVbWidth(float f) {
        this.mVbWidth = f;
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
