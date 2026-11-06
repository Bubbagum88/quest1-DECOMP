package X;

import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteTransactionListener;
import android.os.CancellationSignal;
import android.os.Handler;
import androidx.appfunctions.internal.SchemaAppFunctionInventory;
import com.facebook.common.dextricks.StringTreeSet;
import com.meta.libraries.appmanager.aidl.PackageInstallSession;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import kotlinx.serialization.json.JsonArraySerializer;
import kotlinx.serialization.json.JsonElementSerializer;
import kotlinx.serialization.json.JsonLiteralSerializer;
import kotlinx.serialization.json.JsonNullSerializer;
import kotlinx.serialization.json.JsonObjectSerializer;
import kotlinx.serialization.json.JsonPrimitiveSerializer;

/* renamed from: X.0Gw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03970Gw implements InterfaceC25241Hs, C1Hd {
    public final int $t;

    public C03970Gw(int i) {
        this.$t = i;
    }

    @Override // X.C1Hd
    public final Object ABD() {
        Class<?> returnType;
        switch (this.$t) {
            case 0:
                return C1SC.A04();
            case 1:
                C1SA.A00(SchemaAppFunctionInventory.class, "$", "_Impl");
                return null;
            case 2:
                return C1SC.A01();
            case 3:
                return C1SC.A02();
            case 4:
                Handler handlerA0X = AnonymousClass002.A0X();
                AbstractC17180qG abstractC17180qG = AbstractC15930nh.A00;
                return new C17140qC(handlerA0X, false);
            case 5:
                ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
                C12060fs.A0L(executorServiceNewSingleThreadExecutor);
                return new C26711Or(executorServiceNewSingleThreadExecutor);
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return C1SB.A01();
            case 7:
                return AnonymousClass001.A0U();
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C2ND c2nd = AbstractC46832Mr.A01;
                return new C2Mz(C2NU.A00);
            case 9:
                try {
                    String[] strArr = C33361iY.A03;
                    Method declaredMethod = SQLiteDatabase.class.getDeclaredMethod("getThreadSession", new Class[0]);
                    declaredMethod.setAccessible(true);
                    return declaredMethod;
                } catch (Throwable unused) {
                    return null;
                }
            case 10:
                Method declaredMethod2 = null;
                try {
                    Method value = C33361iY.A02.getValue();
                    if (value == null || (returnType = value.getReturnType()) == null) {
                        return null;
                    }
                    Class cls = Integer.TYPE;
                    declaredMethod2 = returnType.getDeclaredMethod("beginTransaction", cls, SQLiteTransactionListener.class, cls, CancellationSignal.class);
                    return declaredMethod2;
                } catch (Throwable unused2) {
                    return declaredMethod2;
                }
            case 11:
                return C2RN.A00;
            case 12:
                PackageInstallSession[] packageInstallSessionArr = C1Uh.A00(C1Uh.A01).A02;
                if (packageInstallSessionArr == null) {
                    return C12890hc.A00;
                }
                ArrayList arrayListA0t = AnonymousClass000.A0t();
                for (PackageInstallSession packageInstallSession : packageInstallSessionArr) {
                    C1UL c1ulA01 = C27651Vd.A00.A01(packageInstallSession);
                    if (c1ulA01 != null) {
                        arrayListA0t.add(c1ulA01);
                    }
                }
                return arrayListA0t;
            case 13:
                JsonElementSerializer jsonElementSerializer = JsonElementSerializer.A01;
                return JsonPrimitiveSerializer.A00;
            case 14:
                JsonElementSerializer jsonElementSerializer2 = JsonElementSerializer.A01;
                return JsonNullSerializer.A00;
            case 15:
                JsonElementSerializer jsonElementSerializer3 = JsonElementSerializer.A01;
                return JsonLiteralSerializer.A00;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                JsonElementSerializer jsonElementSerializer4 = JsonElementSerializer.A01;
                return JsonObjectSerializer.A00;
            case 17:
                JsonElementSerializer jsonElementSerializer5 = JsonElementSerializer.A01;
                return JsonArraySerializer.A00;
            default:
                return null;
        }
    }
}
