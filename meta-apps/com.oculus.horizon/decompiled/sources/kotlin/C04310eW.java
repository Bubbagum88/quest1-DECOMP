package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0eW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04310eW {
    public final Context A00;
    public final C04050dl A01 = C04050dl.A00;
    public final ConcurrentHashMap<Class, Object> A02 = new ConcurrentHashMap<>();

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/lang/String;Ljava/lang/Class<TT;>;)LX/0Oy<TT;>; */
    public final AbstractC02310Oy A00(Class cls, String str) {
        Object objA00 = null;
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (i >= 3) {
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = cls.getName();
                C0Qr.A0R("SystemServiceManager", "Cannot get system service after MAX_RETRIES: %s", objArrA08);
                break;
            }
            ConcurrentHashMap<Class, Object> concurrentHashMap = this.A02;
            objA00 = concurrentHashMap.get(cls);
            if (objA00 == null && (objA00 = this.A01.A00(this.A00, cls, str)) != null) {
                concurrentHashMap.putIfAbsent(cls, objA00);
            }
            i = i2;
            if (objA00 != null) {
                break;
            }
        }
        return objA00 == null ? C0ZJ.A00 : new C0ZH(objA00);
    }

    public C04310eW(Context context) {
        this.A00 = context;
    }
}
