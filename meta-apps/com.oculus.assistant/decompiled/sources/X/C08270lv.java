package X;

import android.content.SharedPreferences;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.redex.IDxFunctionShape7S0100000_1;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import java.util.concurrent.CompletableFuture;
import java.util.function.BiFunction;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000;

/* renamed from: X.0lv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08270lv {
    public static C08270lv A04;
    public C10550sd A00;
    public C04180av A02;
    public final SettableFuture A03 = new SettableFuture();
    public C08290lx A01 = new Object() { // from class: X.0lx
        public final C1FL A00;

        /* JADX WARN: Type inference failed for: r0v1, types: [X.1FL] */
        {
            final SharedPreferences sharedPreferences = C0Hx.A00().getSharedPreferences("papaya", 0);
            this.A00 = new Object(sharedPreferences) { // from class: X.1FL
                public static final C1FJ A01;
                public static final C1FJ A02;
                public static final C1FJ A03;
                public static final C1FJ A04;
                public final SharedPreferences A00;

                static {
                    C1FJ c1fj = C1FK.A0B;
                    C1FJ c1fj2 = new C1FJ(c1fj, "papaya/", c1fj.A00);
                    A02 = c1fj2;
                    boolean z = c1fj2.A00;
                    A01 = new C1FJ(c1fj2, "client_id_key", z);
                    A03 = new C1FJ(c1fj2, "store_path", z);
                    A04 = new C1FJ(c1fj2, "store_shared_path", z);
                }

                {
                    this.A00 = sharedPreferences;
                }
            };
        }
    };

    public final synchronized ListenableFuture A00() {
        ListenableFuture A00;
        C10550sd c10550sd = this.A00;
        if (c10550sd != null) {
            A00 = new C01N(c10550sd);
        } else {
            A00 = C00S.A00(new IDxFunctionShape7S0100000_1(this, 3), this.A03, C01S.INSTANCE);
        }
        return A00;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0lx] */
    public C08270lv() {
        C04180av c04180av = new C04180av(C0Hx.A00());
        this.A02 = c04180av;
        c04180av.A01();
        C04180av c04180av2 = this.A02;
        CompletableFuture completableFuture = new CompletableFuture();
        C06470gh.A00(null, new KtSLambdaShape1S0201000(c04180av2, completableFuture, (C0Gs) null, 6), C06360gV.A01(C0lA.A00), 3);
        completableFuture.handle(new BiFunction() { // from class: X.0lw
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                RuntimeException A0K;
                String str;
                C08270lv c08270lv = C08270lv.this;
                C04330bD c04330bD = (C04330bD) obj;
                if (obj2 != null) {
                    c08270lv.A03.set(OacrConstants.AUTO_SPEECH_DOMAIN);
                    return null;
                }
                ViewerContext A00 = c04330bD.A00();
                if (A00 == null) {
                    c08270lv.A03.set(OacrConstants.AUTO_SPEECH_DOMAIN);
                    A0K = C0SA.A0K("PapayaManager: Oculus Assistant credentials received are null");
                    str = "No credentials";
                } else {
                    String str2 = A00.mAuthToken;
                    SettableFuture settableFuture = c08270lv.A03;
                    if (str2 != null) {
                        settableFuture.set(str2);
                        return null;
                    }
                    settableFuture.set(OacrConstants.AUTO_SPEECH_DOMAIN);
                    A0K = C0SA.A0K("PapayaManager: Oculus Assistant access token is null");
                    str = "No access token";
                }
                C0LX.A0M("OculusPapayaManager", str, A0K);
                return null;
            }
        });
    }
}
