package com.facebook.react.views.textinput;

import X.C000200j;
import X.C01860Id;
import X.C07E;
import X.C08N;
import X.C0D4;
import X.C0IY;
import X.C0OD;
import X.C0Y6;
import X.EnumC08140jr;
import X.InterfaceC08120jp;
import android.view.View;
import android.view.ViewGroup;
import android.widget.EditText;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.ReactShadowNodeImpl;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.text.ReactBaseTextShadowNode;

/* loaded from: classes.dex */
public class ReactTextInputShadowNode extends ReactBaseTextShadowNode implements InterfaceC08120jp {
    public int A00;
    public int A01;
    public int A02;
    public String A03;
    public String A04;
    public EditText A05;
    public C0Y6 A06;

    public ReactTextInputShadowNode() {
        super(null);
        this.A00 = -1;
        this.A04 = null;
        this.A03 = null;
        this.A02 = -1;
        this.A01 = -1;
        ((ReactBaseTextShadowNode) this).A00 = 1;
        A01();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final boolean A13() {
        return true;
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final boolean A14() {
        return true;
    }

    @ReactProp(name = "selection")
    public void setSelection(ReadableMap readableMap) {
        this.A01 = -1;
        this.A02 = -1;
        if (readableMap != null && readableMap.hasKey("start") && readableMap.hasKey("end")) {
            this.A02 = readableMap.getInt("start");
            this.A01 = readableMap.getInt("end");
            A0N();
        }
    }

    public static int A00(EnumC08140jr enumC08140jr, float f) {
        int i;
        int i2;
        if (enumC08140jr == EnumC08140jr.EXACTLY) {
            i = (int) f;
            i2 = 1073741824;
        } else {
            if (enumC08140jr != EnumC08140jr.AT_MOST) {
                return View.MeasureSpec.makeMeasureSpec(0, 0);
            }
            i = (int) f;
            i2 = Integer.MIN_VALUE;
        }
        return View.MeasureSpec.makeMeasureSpec(i, i2);
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final void A0p(C07E c07e) {
        if (this.A00 != -1) {
            c07e.A04.add(new C0D4(c07e, new C0IY(A15(null, this, this.A04, false), A0I(0), A0I(1), A0I(2), A0I(3), this.A00, ((ReactBaseTextShadowNode) this).A0C, ((ReactBaseTextShadowNode) this).A00, ((ReactBaseTextShadowNode) this).A0A, this.A02, this.A01, ((ReactBaseTextShadowNode) this).A0K), ((ReactShadowNodeImpl) this).A00));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0063, code lost:
    
        if (r0 != r1) goto L5;
     */
    @Override // X.InterfaceC08120jp
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A4x(X.EnumC08140jr r5, X.EnumC08140jr r6, X.AbstractC08110jo r7, float r8, float r9) {
        /*
            r4 = this;
            android.widget.EditText r2 = r4.A05
            X.C01860Id.A02(r2)
            X.0Y6 r3 = r4.A06
            if (r3 == 0) goto L4a
            android.text.SpannableStringBuilder r0 = r3.A05
            r2.setText(r0)
            float r1 = r3.A00
            r0 = 0
            r2.setTextSize(r0, r1)
            int r0 = r3.A04
            r2.setMinLines(r0)
            int r0 = r3.A03
            r2.setMaxLines(r0)
            int r0 = r3.A02
            r2.setInputType(r0)
            java.lang.CharSequence r0 = r3.A06
            r2.setHint(r0)
            int r1 = r3.A01
        L2a:
            r2.setBreakStrategy(r1)
        L2d:
            java.lang.String r0 = r4.A03
            r2.setHint(r0)
            int r1 = A00(r5, r8)
            int r0 = A00(r6, r9)
            r2.measure(r1, r0)
            int r1 = r2.getMeasuredWidth()
            int r0 = r2.getMeasuredHeight()
            long r0 = X.C07870j5.A01(r1, r0)
            return r0
        L4a:
            r1 = 0
            X.0J5 r0 = r4.A0F
            int r0 = r0.A02()
            float r0 = (float) r0
            r2.setTextSize(r1, r0)
            int r1 = r4.A0B
            r0 = -1
            if (r1 == r0) goto L5d
            r2.setLines(r1)
        L5d:
            int r0 = r2.getBreakStrategy()
            int r1 = r4.A00
            if (r0 == r1) goto L2d
            goto L2a
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputShadowNode.A4x(X.0jr, X.0jr, X.0jo, float, float):long");
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl, com.facebook.react.uimanager.ReactShadowNode
    public final void A7e(Object obj) {
        C01860Id.A04(obj instanceof C0Y6);
        this.A06 = (C0Y6) obj;
        A0O();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl, com.facebook.react.uimanager.ReactShadowNode
    public final void A7t(C0OD c0od) {
        ((ReactShadowNodeImpl) this).A09 = c0od;
        C01860Id.A02(c0od);
        EditText editText = new EditText(c0od);
        float paddingStart = editText.getPaddingStart();
        C08N c08n = ((ReactShadowNodeImpl) this).A0K;
        c08n.A01(paddingStart, 4);
        ReactShadowNodeImpl.A0A(this);
        c08n.A01(editText.getPaddingTop(), 1);
        ReactShadowNodeImpl.A0A(this);
        c08n.A01(editText.getPaddingEnd(), 5);
        ReactShadowNodeImpl.A0A(this);
        c08n.A01(editText.getPaddingBottom(), 3);
        ReactShadowNodeImpl.A0A(this);
        this.A05 = editText;
        editText.setPadding(0, 0, 0, 0);
        this.A05.setLayoutParams(new ViewGroup.LayoutParams(-2, -2));
    }

    @ReactProp(name = "placeholder")
    public void setPlaceholder(String str) {
        this.A03 = str;
        A0N();
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (r2.A01 > r1) goto L9;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "text")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setText(java.lang.String r3) {
        /*
            r2 = this;
            r2.A04 = r3
            if (r3 == 0) goto L18
            int r0 = r2.A02
            int r1 = r3.length()
            if (r0 <= r1) goto Le
            r2.A02 = r1
        Le:
            int r0 = r2.A01
            if (r0 <= r1) goto L14
        L12:
            r2.A01 = r1
        L14:
            r2.A0N()
            return
        L18:
            r1 = -1
            r2.A02 = r1
            goto L12
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.textinput.ReactTextInputShadowNode.setText(java.lang.String):void");
    }

    @Override // com.facebook.react.views.text.ReactBaseTextShadowNode
    public final void setTextBreakStrategy(String str) {
        int i;
        if (str == null || "simple".equals(str)) {
            i = 0;
        } else if ("highQuality".equals(str)) {
            i = 1;
        } else {
            if (!"balanced".equals(str)) {
                throw C000200j.A00("Invalid textBreakStrategy: ", str);
            }
            i = 2;
        }
        ((ReactBaseTextShadowNode) this).A00 = i;
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final void A0i(int i, float f) {
        super.A0i(i, f);
        A0N();
    }

    @ReactProp(name = "mostRecentEventCount")
    public void setMostRecentEventCount(int i) {
        this.A00 = i;
    }

    private void A01() {
        A0y(this);
    }
}
