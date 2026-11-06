package kotlin;

import android.os.Build;
import android.os.FileObserver;
import androidx.annotation.GuardedBy;
import com.facebook.infer.annotation.NullsafeStrict;
import java.io.File;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executor;
import java.util.function.Function;
import javax.annotation.concurrent.ThreadSafe;

@NullsafeStrict
@ThreadSafe
/* renamed from: X.1GF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GF {

    @GuardedBy("mFileObservers")
    public final Map<String, FileObserver> A00 = AnonymousClass000.A0e();
    public final Set<String> A01;
    public final Executor A02;
    public final InterfaceC03370bJ<File> A03;
    public final Map<String, C1GI> A04;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0bJ<Ljava/io/File;>;)LX/1GI; */
    public static C1GI A00(C1GF c1gf, InterfaceC03370bJ interfaceC03370bJ) {
        C1UN c1un = new C1UN(c1gf.A02, interfaceC03370bJ);
        int i = Build.VERSION.SDK_INT;
        Map<String, C1GI> map = c1gf.A04;
        if (i >= 24) {
            map.put("ocms_wps_anonymous_credentials", c1un);
            return c1un;
        }
        synchronized (map) {
            map.put("ocms_wps_anonymous_credentials", c1un);
        }
        return c1un;
    }

    public final C1GI A01() {
        C1GI c1giA00;
        int i = Build.VERSION.SDK_INT;
        Map<String, C1GI> map = this.A04;
        if (i >= 24) {
            C1GI c1gi = map.get("ocms_wps_anonymous_credentials");
            return c1gi == null ? map.computeIfAbsent("ocms_wps_anonymous_credentials", new Function<String, C1GI>() { // from class: X.1GG
                @Override // java.util.function.Function
                public final /* bridge */ /* synthetic */ C1GI apply(String str) {
                    C1GF c1gf = this.A00;
                    return new C1UN(c1gf.A02, new C1GE(c1gf));
                }
            }) : c1gi;
        }
        synchronized (map) {
            c1giA00 = map.get("ocms_wps_anonymous_credentials");
            if (c1giA00 == null) {
                c1giA00 = A00(this, new C1GE(this));
            }
        }
        return c1giA00;
    }

    public C1GF(Set set, Executor executor, InterfaceC03370bJ interfaceC03370bJ) {
        this.A02 = executor;
        this.A03 = interfaceC03370bJ;
        this.A01 = set;
        if (Build.VERSION.SDK_INT >= 24) {
            this.A04 = new ConcurrentHashMap();
        } else {
            this.A04 = AnonymousClass000.A0e();
        }
    }
}
