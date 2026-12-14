package kotlin;

import android.content.Context;
import java.util.Map;
import java.util.concurrent.Executors;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/facebook/messaging/tincan/sharedsecuremessageprefs/SharedSecureMessagePrefs;", "", "()V", "Companion", "fbandroid.java.com.facebook.messaging.tincan.sharedsecuremessageprefs.sharedsecuremessageprefs"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2Lh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Lh {

    @NotNull
    public static final C2Lo A00 = new Object() { // from class: X.2Lo
    };

    @Nullable
    public static volatile InterfaceC08802Lt A01;

    @JvmStatic
    @NotNull
    public static final synchronized InterfaceC08802Lt A00(@NotNull Context context) {
        InterfaceC08802Lt interfaceC08802Lt;
        synchronized (C2Lh.class) {
            synchronized (A00) {
                C2PO.A0K(context, 0);
                if (A01 != null) {
                    interfaceC08802Lt = A01;
                    C2PO.A0S(interfaceC08802Lt, "null cannot be cast to non-null type com.facebook.crudolib.prefs.LightSharedPreferences");
                } else {
                    C08722Lj c08722Lj = new C08722Lj(context);
                    c08722Lj.A00 = 1;
                    C08732Lk c08732Lk = new C08732Lk(c08722Lj.A02, Executors.newSingleThreadExecutor(), new C08742Ll(c08722Lj), c08722Lj.A00);
                    Map<String, InterfaceC08802Lt> map = c08732Lk.A02;
                    InterfaceC08802Lt interfaceC08802Lt2 = map.get("secureMessagePrefs");
                    if (interfaceC08802Lt2 == null) {
                        interfaceC08802Lt2 = map.computeIfAbsent("secureMessagePrefs", new C2Ln(c08732Lk, "secureMessagePrefs"));
                    }
                    A01 = interfaceC08802Lt2;
                    interfaceC08802Lt = A01;
                    C2PO.A0S(interfaceC08802Lt, "null cannot be cast to non-null type com.facebook.crudolib.prefs.LightSharedPreferences");
                }
            }
        }
        return interfaceC08802Lt;
    }
}
