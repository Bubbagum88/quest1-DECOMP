package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import javax.annotation.Nullable;

/* renamed from: X.0lq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06480lq<EndpointType> {
    public final InterfaceC06490lr A00;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TEndpointType;Landroid/content/Intent;)Z */
    public boolean A01(Context context, Intent intent, Object obj) {
        return A00(context, intent, null, obj);
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;TEndpointType;Landroid/content/Intent;LX/1Ve;)Z */
    public boolean A00(Context context, Intent intent, C1Ve c1Ve, @Nullable Object obj) {
        InterfaceC06490lr interfaceC06490lr = this.A00;
        if (!interfaceC06490lr.A7w()) {
            return true;
        }
        if (!C1VZ.A00(context, intent, c1Ve, obj, interfaceC06490lr.A2l())) {
            for (C06500ls c06500ls : interfaceC06490lr.A32()) {
                String str = c06500ls.A02;
                if (str == null || str.equals(AnonymousClass000.A0Q(obj))) {
                    IntentFilter intentFilter = c06500ls.A01;
                    if (intentFilter != null) {
                        boolean zA1P = AnonymousClass000.A1P(intentFilter.match(c06500ls.A00, intent, false, "TAG"));
                        if (!c06500ls.A03) {
                            if (zA1P) {
                                return false;
                            }
                        } else if (!zA1P) {
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    public AbstractC06480lq(InterfaceC06490lr interfaceC06490lr) {
        this.A00 = interfaceC06490lr;
    }
}
