package X;

import android.content.Context;
import android.content.SharedPreferences;

/* renamed from: X.156, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass156 implements C15N {
    public C15A A00;
    public final C1H7 A01;

    public AnonymousClass156(C1H7 c1h7) {
        this.A01 = c1h7;
        Context applicationContext = c1h7.getApplicationContext();
        C12060fs.A0P(applicationContext, 0);
        if (AbstractC24881Fm.A00 == null) {
            AbstractC24881Fm.A01(applicationContext);
        }
    }

    @Override // X.C15N
    public final void AEH() {
        C1H7 c1h7 = this.A01;
        if (AbstractC20660xL.A01(c1h7) != null) {
            SharedPreferences sharedPreferences = c1h7.getSharedPreferences("DeviceInfoPrefs", 0);
            long j = sharedPreferences.getLong("DeviceInfoLastReportedTime", 0L);
            long jCurrentTimeMillis = System.currentTimeMillis();
            C15B c15b = (C15B) c1h7.A02(C15B.class);
            if (c15b != null) {
                C232316o c232316oA00 = c15b.A00;
                if (c232316oA00 == null) {
                    C15C c15c = c15b.A01;
                    AbstractC16150o7.A03(c15c);
                    c232316oA00 = c15c.A00();
                    c15b.A00 = c232316oA00;
                }
                if (j + 43200000 < jCurrentTimeMillis) {
                    new AnonymousClass155(sharedPreferences, c232316oA00, this, c1h7, jCurrentTimeMillis).execute(new Void[0]);
                }
            }
        }
    }

    @Override // X.C15N
    public final void AEK(int i) {
    }
}
