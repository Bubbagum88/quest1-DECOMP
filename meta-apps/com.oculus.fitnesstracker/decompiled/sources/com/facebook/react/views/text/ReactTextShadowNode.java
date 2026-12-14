package com.facebook.react.views.text;

import X.AnonymousClass001;
import X.C01860Id;
import X.C07E;
import X.C0AU;
import X.C0D4;
import X.C0IX;
import X.C0IY;
import X.C0Ia;
import X.C0NG;
import X.EnumC08100jn;
import X.InterfaceC08120jp;
import android.text.Spannable;
import android.text.TextPaint;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ReactShadowNodeImpl;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.ArrayList;
import java.util.Map;

/* loaded from: classes.dex */
public class ReactTextShadowNode extends ReactBaseTextShadowNode {
    public static final TextPaint A04 = new TextPaint(1);
    public Spannable A00;
    public boolean A01;
    public final C0IX A02;
    public final InterfaceC08120jp A03;

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final boolean A12() {
        return true;
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl, com.facebook.react.uimanager.ReactShadowNode
    public final void A5I(C0AU c0au) {
        this.A00 = A15(c0au, this, null, true);
        A0N();
    }

    private int A00() {
        int i = ((ReactBaseTextShadowNode) this).A0C;
        if (A0K() != EnumC08100jn.RTL) {
            return i;
        }
        if (i == 5) {
            return 3;
        }
        if (i == 3) {
            return 5;
        }
        return i;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0026, code lost:
    
        if (r18 < com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.text.Layout A02(android.text.Spannable r16, X.EnumC08140jr r17, float r18) {
        /*
            r15 = this;
            android.text.TextPaint r8 = com.facebook.react.views.text.ReactTextShadowNode.A04
            X.0J5 r0 = r15.A0F
            int r0 = r0.A02()
            float r0 = (float) r0
            r8.setTextSize(r0)
            r7 = r16
            android.text.BoringLayout$Metrics r13 = android.text.BoringLayout.isBoring(r7, r8)
            if (r13 != 0) goto Lb7
            float r5 = android.text.Layout.getDesiredWidth(r7, r8)
        L18:
            X.0jr r0 = X.EnumC08140jr.UNDEFINED
            r12 = 0
            r3 = 0
            r2 = 1
            r1 = r17
            r4 = r18
            if (r1 == r0) goto L28
            int r0 = (r18 > r12 ? 1 : (r18 == r12 ? 0 : -1))
            r6 = 0
            if (r0 >= 0) goto L29
        L28:
            r6 = 1
        L29:
            android.text.Layout$Alignment r10 = android.text.Layout.Alignment.ALIGN_NORMAL
            int r1 = r15.A00()
            if (r1 == r2) goto Lb4
            r0 = 3
            if (r1 == r0) goto L39
            r0 = 5
            if (r1 != r0) goto L39
            android.text.Layout$Alignment r10 = android.text.Layout.Alignment.ALIGN_OPPOSITE
        L39:
            r11 = 1065353216(0x3f800000, float:1.0)
            if (r13 != 0) goto L7c
            if (r6 != 0) goto L49
            boolean r0 = X.C08220k6.A00(r5)
            if (r0 != 0) goto L92
            int r0 = (r5 > r18 ? 1 : (r5 == r18 ? 0 : -1))
            if (r0 > 0) goto L92
        L49:
            double r0 = (double) r5
            double r0 = java.lang.Math.ceil(r0)
            int r4 = (int) r0
            int r0 = r7.length()
            android.text.StaticLayout$Builder r0 = android.text.StaticLayout.Builder.obtain(r7, r3, r0, r8, r4)
            android.text.StaticLayout$Builder r0 = r0.setAlignment(r10)
            android.text.StaticLayout$Builder r1 = r0.setLineSpacing(r12, r11)
            boolean r0 = r15.A01
            android.text.StaticLayout$Builder r1 = r1.setIncludePad(r0)
            int r0 = r15.A00
            android.text.StaticLayout$Builder r0 = r1.setBreakStrategy(r0)
            android.text.StaticLayout$Builder r1 = r0.setHyphenationFrequency(r3)
            int r0 = r15.A0A
            r1.setJustificationMode(r0)
        L74:
            r1.setUseLineSpacingFromFallbacks(r2)
            android.text.StaticLayout r0 = r1.build()
            return r0
        L7c:
            if (r6 != 0) goto L85
            int r0 = r13.width
            float r0 = (float) r0
            int r0 = (r0 > r18 ? 1 : (r0 == r18 ? 0 : -1))
            if (r0 > 0) goto L92
        L85:
            int r0 = r13.width
            int r9 = java.lang.Math.max(r0, r3)
            boolean r14 = r15.A01
            android.text.BoringLayout r0 = android.text.BoringLayout.make(r7, r8, r9, r10, r11, r12, r13, r14)
            return r0
        L92:
            int r1 = r7.length()
            int r0 = (int) r4
            android.text.StaticLayout$Builder r0 = android.text.StaticLayout.Builder.obtain(r7, r3, r1, r8, r0)
            android.text.StaticLayout$Builder r0 = r0.setAlignment(r10)
            android.text.StaticLayout$Builder r1 = r0.setLineSpacing(r12, r11)
            boolean r0 = r15.A01
            android.text.StaticLayout$Builder r1 = r1.setIncludePad(r0)
            int r0 = r15.A00
            android.text.StaticLayout$Builder r0 = r1.setBreakStrategy(r0)
            android.text.StaticLayout$Builder r1 = r0.setHyphenationFrequency(r3)
            goto L74
        Lb4:
            android.text.Layout$Alignment r10 = android.text.Layout.Alignment.ALIGN_CENTER
            goto L39
        Lb7:
            r5 = 2143289344(0x7fc00000, float:NaN)
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.ReactTextShadowNode.A02(android.text.Spannable, X.0jr, float):android.text.Layout");
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final void A0p(C07E c07e) {
        Spannable spannable = this.A00;
        if (spannable != null) {
            c07e.A04.add(new C0D4(c07e, new C0IY(spannable, A0I(4), A0I(1), A0I(5), A0I(3), -1, A00(), ((ReactBaseTextShadowNode) this).A00, ((ReactBaseTextShadowNode) this).A0A, -1, -1, ((ReactBaseTextShadowNode) this).A0K), ((ReactShadowNodeImpl) this).A00));
        }
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl, com.facebook.react.uimanager.ReactShadowNode
    public final Iterable A1X() {
        Map map = ((ReactBaseTextShadowNode) this).A0I;
        if (map == null || map.isEmpty()) {
            return null;
        }
        Spannable spannable = this.A00;
        C01860Id.A03(spannable, "Spannable element has not been prepared in onBeforeLayout");
        C0NG[] c0ngArr = (C0NG[]) spannable.getSpans(0, spannable.length(), C0NG.class);
        ArrayList A0Q = AnonymousClass001.A0Q(c0ngArr.length);
        for (C0NG c0ng : c0ngArr) {
            ReactShadowNode reactShadowNode = (ReactShadowNode) ((ReactBaseTextShadowNode) this).A0I.get(Integer.valueOf(c0ng.A01));
            ((ReactShadowNodeImpl) reactShadowNode).A1W(Float.NaN, Float.NaN);
            A0Q.add(reactShadowNode);
        }
        return A0Q;
    }

    public ReactTextShadowNode(C0Ia c0Ia) {
        super(c0Ia);
        this.A03 = new InterfaceC08120jp() { // from class: X.0IW
            /* JADX WARN: Code restructure failed: missing block: B:55:0x012a, code lost:
            
                if (r2 > r24) goto L50;
             */
            @Override // X.InterfaceC08120jp
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final long A4x(X.EnumC08140jr r20, X.EnumC08140jr r21, X.AbstractC08110jo r22, float r23, float r24) {
                /*
                    Method dump skipped, instructions count: 309
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0IW.A4x(X.0jr, X.0jr, X.0jo, float, float):long");
            }
        };
        this.A02 = new C0IX(this);
        A03();
    }

    private void A03() {
        if (A4p()) {
            return;
        }
        A0y(this.A03);
        A0q(this.A02);
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final void A0N() {
        super.A0N();
        A0O();
    }

    @ReactProp(name = "onTextLayout")
    public void setShouldNotifyOnTextLayout(boolean z) {
        this.A01 = z;
    }

    public ReactTextShadowNode() {
        this(null);
    }
}
