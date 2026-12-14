package com.facebook.catalyst.views.art;

import X.C0QY;
import X.C11460sr;
import android.graphics.RectF;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes2.dex */
public class ARTGroupShadowNode extends ARTVirtualNode {
    public RectF A00;

    @ReactProp(name = "clipping")
    public void setClipping(ReadableArray readableArray) {
        float[] A01 = C11460sr.A01(readableArray);
        if (A01 != null) {
            if (A01.length != 4) {
                throw new C0QY("Clipping should be array of length 4 (e.g. [x, y, width, height])");
            }
            float f = A01[0];
            float f2 = A01[1];
            this.A00 = new RectF(f, f2, f + A01[2], f2 + A01[3]);
            A0N();
        }
    }
}
