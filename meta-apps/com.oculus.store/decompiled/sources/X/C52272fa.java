package X;

import android.os.Parcel;
import com.facebook.common.dextricks.StringTreeSet;
import java.util.function.BiConsumer;

/* renamed from: X.2fa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52272fa implements BiConsumer {
    public final int $t;
    public final Object A00;

    public C52272fa(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v1, types: [T, X.1K0] */
    @Override // java.util.function.BiConsumer
    public final void accept(Object obj, Object obj2) {
        C1H7 c1h7;
        String strA0O;
        switch (this.$t) {
            case 7:
                Throwable th = (Throwable) obj2;
                String str = "DeviceConfigModule_onServiceFetchFailure";
                if (th != null) {
                    c1h7 = (C1H7) this.A00;
                    strA0O = AbstractC10410d4.A0O("\"", th.getMessage(), "\"");
                } else {
                    Boolean bool = true;
                    boolean zEquals = bool.equals(obj);
                    c1h7 = (C1H7) this.A00;
                    if (zEquals) {
                        str = "DeviceConfigModule_onServiceFetchSuccess";
                        strA0O = "\"success\"";
                    } else {
                        strA0O = "\"unexpected failure\"";
                    }
                }
                c1h7.A0G(str, strA0O);
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                String str2 = (String) obj;
                String str3 = (String) obj2;
                C12060fs.A0P(str2, 0);
                C12060fs.A0P(str3, 1);
                C09790bo c09790bo = (C09790bo) this.A00;
                ?? r1 = (C1K0) c09790bo.element;
                r1.A02.A05(str2, str3);
                c09790bo.element = r1;
                break;
            default:
                Parcel parcel = (Parcel) this.A00;
                parcel.writeString((String) obj);
                parcel.writeString((String) obj2);
                break;
        }
    }
}
