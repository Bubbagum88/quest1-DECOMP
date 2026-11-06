package com.facebook.react.modules.core;

import X.AbstractC20520x2;
import X.AbstractC24531Cs;
import X.AbstractC24841Eq;
import X.AbstractC24851Er;
import X.AbstractC25841Lg;
import X.C12060fs;
import X.C1Jc;
import X.C22N;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.common.JavascriptException;
import com.facebook.react.module.annotations.ReactModule;
import java.io.IOException;

@ReactModule(name = "ExceptionsManager")
/* loaded from: classes.dex */
public final class ExceptionsManagerModule extends AbstractC24851Er {
    public final C22N A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ExceptionsManagerModule(C22N c22n) {
        super(null);
        C12060fs.A0P(c22n, 0);
        this.A00 = c22n;
    }

    @Override // X.AbstractC24851Er
    public final void dismissRedbox() {
    }

    @Override // X.AbstractC24851Er
    public final void reportException(ReadableMap readableMap) throws IOException {
        C12060fs.A0P(readableMap, 0);
        String string = readableMap.getString("message");
        if (string == null) {
            string = "";
        }
        ReadableArray array = readableMap.getArray("stack");
        if (array == null) {
            array = new WritableNativeArray();
        }
        boolean z = readableMap.hasKey("isFatal") ? readableMap.getBoolean("isFatal") : false;
        String strA00 = AbstractC24841Eq.A00(readableMap);
        String strA002 = AbstractC20520x2.A00(array, string);
        if (!z) {
            AbstractC25841Lg.A05("ReactNative", strA002);
            return;
        }
        C12060fs.A0P(strA002, 0);
        JavascriptException javascriptException = new JavascriptException(strA002);
        javascriptException.extraDataAsJson = strA00;
        throw javascriptException;
    }

    @Override // X.AbstractC24851Er
    public final void reportFatalException(String str, ReadableArray readableArray, double d) {
        C1Jc c1JcA0A = AbstractC24531Cs.A0A(readableArray, str, d);
        c1JcA0A.putBoolean("isFatal", true);
        reportException(c1JcA0A);
    }

    @Override // X.AbstractC24851Er
    public final void reportSoftException(String str, ReadableArray readableArray, double d) {
        C1Jc c1JcA0A = AbstractC24531Cs.A0A(readableArray, str, d);
        c1JcA0A.putBoolean("isFatal", false);
        reportException(c1JcA0A);
    }
}
