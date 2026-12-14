package com.facebook.react.views.text;

import X.C000200j;
import X.C01860Id;
import com.facebook.react.uimanager.ReactShadowNodeImpl;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes.dex */
public class ReactRawTextShadowNode extends ReactShadowNodeImpl {
    public String A00 = null;

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl, com.facebook.react.uimanager.ReactShadowNode
    public final boolean A4p() {
        return true;
    }

    @ReactProp(name = "text")
    public void setText(String str) {
        this.A00 = str;
        A0N();
    }

    @Override // com.facebook.react.uimanager.ReactShadowNodeImpl
    public final String toString() {
        String str = this.A0C;
        C01860Id.A02(str);
        return C000200j.A0J(str, " [text: ", this.A00, "]");
    }
}
