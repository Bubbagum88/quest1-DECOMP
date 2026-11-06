package X;

import android.content.Context;
import android.content.res.Configuration;
import android.util.Log;
import androidx.fragment.app.FragmentActivity;
import com.facebook.common.dextricks.StringTreeSet;
import java.util.Iterator;

/* renamed from: X.2fx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52502fx implements InterfaceC28711aD {
    public final int $t;
    public final Object A00;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;LX/1Hd<LX/1gm;>;)V */
    public C52502fx(Context context, int i) {
        this.$t = i;
        this.A00 = context;
    }

    @Override // X.InterfaceC28711aD
    public final /* bridge */ /* synthetic */ void accept(Object obj) {
        switch (this.$t) {
            case 0:
                C28671a9 c28671a9 = (C28671a9) obj;
                if (c28671a9 == null) {
                    c28671a9 = new C28671a9(-3);
                }
                ((C28611a0) this.A00).A00(c28671a9);
                return;
            case 1:
            case 2:
            default:
                ((FragmentActivity) this.A00).A03.A00.A03.A0S();
                return;
            case 3:
                C2KS c2ks = (C2KS) this.A00;
                Configuration configuration = (Configuration) obj;
                if (C2KS.A0H(c2ks)) {
                    for (C2KR c2kr : c2ks.A0V.A03()) {
                        if (c2kr != null) {
                            c2kr.onConfigurationChanged(configuration);
                        }
                    }
                    return;
                }
                return;
            case 4:
                C2KS c2ks2 = (C2KS) this.A00;
                Number number = (Number) obj;
                if (C2KS.A0H(c2ks2) && number.intValue() == 80) {
                    for (C2KR c2kr2 : c2ks2.A0V.A03()) {
                        if (c2kr2 != null) {
                            c2kr2.onLowMemory();
                        }
                    }
                    return;
                }
                return;
            case 5:
                C2KS c2ks3 = (C2KS) this.A00;
                if (C2KS.A0H(c2ks3)) {
                    Iterator<C2KR> it = c2ks3.A0V.A03().iterator();
                    while (it.hasNext()) {
                        it.next();
                    }
                    return;
                }
                return;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                C2KS c2ks4 = (C2KS) this.A00;
                if (C2KS.A0H(c2ks4)) {
                    Iterator<C2KR> it2 = c2ks4.A0V.A03().iterator();
                    while (it2.hasNext()) {
                        it2.next();
                    }
                    return;
                }
                return;
            case 7:
                Throwable th = (Throwable) obj;
                C12060fs.A0P(th, 0);
                Log.e("WorkManagerRecovery", "WorkManager initialization failed", th);
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                Throwable th2 = (Throwable) obj;
                C12060fs.A0P(th2, 0);
                Log.e("WorkManagerRecovery", "WorkManager scheduling failed", th2);
                break;
        }
        C1ZQ.A00((Context) this.A00);
    }

    public C52502fx(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }
}
