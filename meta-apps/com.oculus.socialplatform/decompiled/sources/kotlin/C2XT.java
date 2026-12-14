package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2XT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XT {
    public final Context A00;
    public final C2PW A01 = C2PW.A00;
    public final ConcurrentHashMap<Class, Object> A02 = new ConcurrentHashMap<>();

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)LX/2XV<TT;>; */
    public final C2XV A00(Class cls, String str) {
        Object obj;
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (i >= 3) {
                C0P1.A0B("SystemServiceManager", "Cannot get system service after MAX_RETRIES: %s", cls.getName());
                return C2XW.A00;
            }
            ConcurrentHashMap<Class, Object> concurrentHashMap = this.A02;
            obj = concurrentHashMap.get(cls);
            if (obj != null) {
                break;
            }
            try {
                obj = this.A00.getSystemService(str);
                if (obj != null && cls.isInstance(obj)) {
                    concurrentHashMap.putIfAbsent(cls, obj);
                    break;
                }
            } catch (Exception unused) {
            }
            i = i2;
        }
        return new C2XU(obj);
    }

    public C2XT(Context context) {
        this.A00 = context;
    }
}
