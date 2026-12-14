package com.facebook.react.views.text.frescosupport;

import X.AbstractC11020ri;
import X.C01200Bt;
import X.C01860Id;
import X.C0NH;
import X.C0OD;
import X.C0QY;
import X.InterfaceC06370f4;
import android.content.res.Resources;
import android.net.Uri;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.text.ReactTextInlineImageShadowNode;

/* loaded from: classes.dex */
public class FrescoBasedReactTextInlineImageShadowNode extends ReactTextInlineImageShadowNode {
    public Uri A01;
    public ReadableMap A02;
    public String A03;
    public final Object A06;
    public final AbstractC11020ri A07;
    public float A05 = Float.NaN;
    public float A04 = Float.NaN;
    public int A00 = 0;

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl, com.facebook.react.uimanager.ReactShadowNode
    public final boolean A4p() {
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0021, code lost:
    
        if (r1 != null) goto L15;
     */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "src")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setSource(com.facebook.react.bridge.ReadableArray r6) {
        /*
            r5 = this;
            r1 = 0
            if (r6 == 0) goto L2f
            int r0 = r6.size()
            if (r0 == 0) goto L2f
            r0 = 0
            com.facebook.react.bridge.ReadableMap r2 = r6.getMap(r0)
            java.lang.String r0 = "uri"
            java.lang.String r2 = r2.getString(r0)
            if (r2 == 0) goto L2f
            android.net.Uri r1 = android.net.Uri.parse(r2)     // Catch: java.lang.Exception -> L21
            java.lang.String r0 = r1.getScheme()     // Catch: java.lang.Exception -> L21
            if (r0 != 0) goto L21
            goto L23
        L21:
            if (r1 != 0) goto L2f
        L23:
            X.0OD r4 = r5.A09
            X.C01860Id.A02(r4)
            boolean r0 = r2.isEmpty()
            if (r0 == 0) goto L39
            r1 = 0
        L2f:
            android.net.Uri r0 = r5.A01
            if (r1 == r0) goto L36
            r5.A0N()
        L36:
            r5.A01 = r1
            return
        L39:
            java.util.Locale r0 = java.util.Locale.getDefault()
            java.lang.String r2 = r2.toLowerCase(r0)
            java.lang.String r1 = "-"
            java.lang.String r0 = "_"
            java.lang.String r3 = r2.replace(r1, r0)
            android.content.res.Resources r2 = r4.getResources()
            java.lang.String r1 = r4.getPackageName()
            java.lang.String r0 = "drawable"
            int r2 = r2.getIdentifier(r3, r0, r1)
            android.net.Uri$Builder r1 = new android.net.Uri$Builder
            r1.<init>()
            java.lang.String r0 = "res"
            android.net.Uri$Builder r1 = r1.scheme(r0)
            java.lang.String r0 = java.lang.String.valueOf(r2)
            android.net.Uri$Builder r0 = r1.path(r0)
            android.net.Uri r1 = r0.build()
            goto L2f
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.text.frescosupport.FrescoBasedReactTextInlineImageShadowNode.setSource(com.facebook.react.bridge.ReadableArray):void");
    }

    private final AbstractC11020ri A00() {
        return this.A07;
    }

    @Override // com.facebook.react.views.text.ReactTextInlineImageShadowNode
    public final C0NH A15() {
        C0OD c0od = this.A09;
        C01860Id.A02(c0od);
        Resources resources = c0od.getResources();
        int ceil = (int) Math.ceil(this.A05);
        return new C01200Bt(resources, this.A01, A00(), this.A02, this.A06, this.A03, (int) Math.ceil(this.A04), ceil, this.A00);
    }

    public FrescoBasedReactTextInlineImageShadowNode(AbstractC11020ri abstractC11020ri, Object obj) {
        this.A07 = abstractC11020ri;
        this.A06 = obj;
    }

    @Override // com.facebook.react.uimanager.LayoutShadowNode
    public final void setHeight(InterfaceC06370f4 interfaceC06370f4) {
        if (interfaceC06370f4.A3v() != ReadableType.Number) {
            throw new C0QY("Inline images must not have percentage based height");
        }
        this.A04 = (float) interfaceC06370f4.A1I();
    }

    @Override // com.facebook.react.uimanager.LayoutShadowNode
    public final void setWidth(InterfaceC06370f4 interfaceC06370f4) {
        if (interfaceC06370f4.A3v() != ReadableType.Number) {
            throw new C0QY("Inline images must not have percentage based width");
        }
        this.A05 = (float) interfaceC06370f4.A1I();
    }

    @ReactProp(name = "headers")
    public void setHeaders(ReadableMap readableMap) {
        this.A02 = readableMap;
    }

    @ReactProp(name = "resizeMode")
    public void setResizeMode(String str) {
        this.A03 = str;
    }

    @ReactProp(customType = "Color", name = "tintColor")
    public void setTintColor(int i) {
        this.A00 = i;
    }
}
