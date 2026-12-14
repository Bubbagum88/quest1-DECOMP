package kotlin;

import android.content.Context;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

/* renamed from: X.1gE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07781gE {
    public static final AtomicInteger A00 = new AtomicInteger();

    public static Object A00(String str, final String str2, @Nullable Object[] objArr) {
        if (str.equals("com_facebook_msys_config_plugins_interfaces_mpl_TTRCPluginInterfaceSpec")) {
            return new Object(str2) { // from class: X.1gI
                public final C1gQ A00;

                /* JADX WARN: Type inference failed for: r0v5, types: [X.1gQ] */
                {
                    if (!str2.equals("TTRCMPL")) {
                        throw AnonymousClass002.A05(C03K.A0C("Invalid registry name \"", str2, "\"!"));
                    }
                    this.A00 = new Object() { // from class: X.1gQ
                        public final C1gT A00 = C1gR.A00;
                    };
                }
            };
        }
        if (!str.equals("com_facebook_msys_config_plugins_interfaces_flipper_FlipperPluginInterfaceSpec")) {
            throw AnonymousClass002.A05(C03K.A05(str, " is not a known interface name"));
        }
        final Context context = (Context) C1Ge.A0d(objArr);
        return new Object(context, str2) { // from class: X.1gH
            public final C1gP A00;

            /* JADX WARN: Type inference failed for: r0v5, types: [X.1gP] */
            {
                if (!str2.equals("Flipper")) {
                    throw AnonymousClass002.A05(C03K.A0C("Invalid registry name \"", str2, "\"!"));
                }
                this.A00 = new Object(context) { // from class: X.1gP
                    public final Context A00;
                    public final C1gT A01 = C1gR.A00;

                    {
                        this.A00 = context;
                    }
                };
            }
        };
    }
}
