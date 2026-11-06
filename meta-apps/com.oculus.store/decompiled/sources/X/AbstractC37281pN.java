package X;

import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.WritableMap;

/* renamed from: X.1pN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37281pN {
    public static final void A00(View view, WritableMap writableMap, Integer num) {
        Context context = view.getContext();
        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.uimanager.ThemedReactContext");
        C1HA.A04((C1H7) context).A42(new C37311pQ(writableMap, num, C1HA.A00(context), view.getId()));
    }
}
