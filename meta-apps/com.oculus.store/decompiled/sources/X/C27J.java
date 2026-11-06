package X;

import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.27J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27J {
    public final void A00(View view, C27K c27k) {
        C12060fs.A0T(view, c27k);
        Context context = view.getContext();
        int iA00 = C1HA.A00(context);
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        boolean z = c27k.A07;
        writableNativeMapA0Q.putString("action", z ? "down" : "up");
        C27M c27m = c27k.A06;
        writableNativeMapA0Q.putString("button", c27m.jsName);
        writableNativeMapA0Q.putString("buttonClass", c27m.buttonClass.jsName);
        writableNativeMapA0Q.putInt("surfaceID", iA00);
        writableNativeMapA0Q.putDouble("timeStamp", c27k.A05);
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        writableNativeArray.pushDouble(c27k.A00);
        writableNativeArray.pushDouble(c27k.A01);
        writableNativeMapA0Q.putArray("cursor", writableNativeArray);
        WritableNativeArray writableNativeArray2 = new WritableNativeArray();
        writableNativeArray2.pushDouble(c27k.A02);
        writableNativeArray2.pushDouble(c27k.A03);
        writableNativeMapA0Q.putArray("stick", writableNativeArray2);
        short sOrdinal = (short) ((z ? 1 : 0) | (c27m.ordinal() << 1));
        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.uimanager.ThemedReactContext");
        C1HA.A04((C1H7) context).A42(new C27U(writableNativeMapA0Q, iA00, view.getId(), sOrdinal));
    }
}
