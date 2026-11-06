package X;

import android.os.PersistableBundle;
import com.oculus.os.AnalyticsEvent;
import java.util.AbstractList;
import java.util.ArrayList;

/* renamed from: X.0ma, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15390ma implements InterfaceC28251Yk<PersistableBundle, PersistableBundle, ArrayList<PersistableBundle>> {
    public final AnalyticsEvent A00;

    public C15390ma(AnalyticsEvent analyticsEvent) {
        this.A00 = analyticsEvent;
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ PersistableBundle A1m(ArrayList<PersistableBundle> arrayList) {
        ArrayList<PersistableBundle> arrayList2 = arrayList;
        C12060fs.A0P(arrayList2, 0);
        PersistableBundle persistableBundle = new PersistableBundle();
        arrayList2.add(persistableBundle);
        return persistableBundle;
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void A4S(Object obj, Object obj2, String str) {
        PersistableBundle persistableBundle = (PersistableBundle) obj;
        AbstractList abstractList = (AbstractList) obj2;
        C12060fs.A0P(persistableBundle, 0);
        C12060fs.A0P(str, 1);
        C12060fs.A0P(abstractList, 2);
        PersistableBundle persistableBundle2 = new PersistableBundle();
        int size = abstractList.size();
        for (int i = 0; i < size; i++) {
            persistableBundle2.putPersistableBundle(String.valueOf(i), (PersistableBundle) abstractList.get(i));
        }
        persistableBundle.putPersistableBundle(str, persistableBundle2);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ PersistableBundle A73(PersistableBundle persistableBundle) {
        PersistableBundle extras = this.A00.getExtras();
        C12060fs.A0L(extras);
        return extras;
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ3(PersistableBundle persistableBundle, String str, long[] jArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0W(persistableBundle2, str, jArr);
        int length = jArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = String.valueOf(jArr[i]);
        }
        persistableBundle2.putStringArray(str, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ4(PersistableBundle persistableBundle, String str, boolean z) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0P(persistableBundle2, 0);
        C12060fs.A0P(str, 1);
        persistableBundle2.putBoolean(str, z);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ5(PersistableBundle persistableBundle, String str, String[] strArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0W(persistableBundle2, str, strArr);
        persistableBundle2.putStringArray(str, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ6(PersistableBundle persistableBundle, String str, boolean[] zArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0W(persistableBundle2, str, zArr);
        int length = zArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = String.valueOf(zArr[i]);
        }
        persistableBundle2.putStringArray(str, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ7(PersistableBundle persistableBundle, String str, double d) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0P(persistableBundle2, 0);
        C12060fs.A0P(str, 1);
        persistableBundle2.putDouble(str, d);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ8(PersistableBundle persistableBundle, String str, double[] dArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0W(persistableBundle2, str, dArr);
        int length = dArr.length;
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            strArr[i] = String.valueOf(dArr[i]);
        }
        persistableBundle2.putStringArray(str, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJ9(PersistableBundle persistableBundle, String str, String[] strArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0W(persistableBundle2, str, strArr);
        persistableBundle2.putStringArray(str, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJC(PersistableBundle persistableBundle, String str, int i) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0P(persistableBundle2, 0);
        C12060fs.A0P(str, 1);
        persistableBundle2.putInt(str, i);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJD(PersistableBundle persistableBundle, String str, int[] iArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0W(persistableBundle2, str, iArr);
        persistableBundle2.putIntArray(str, iArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJE(PersistableBundle persistableBundle, String str, long j) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0P(persistableBundle2, 0);
        C12060fs.A0P(str, 1);
        persistableBundle2.putLong(str, j);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJF(PersistableBundle persistableBundle, String str, long[] jArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0W(persistableBundle2, str, jArr);
        persistableBundle2.putLongArray(str, jArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJG(PersistableBundle persistableBundle, String str, String[] strArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0W(persistableBundle2, str, strArr);
        persistableBundle2.putStringArray(str, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ PersistableBundle AJH(PersistableBundle persistableBundle, String str) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0P(persistableBundle2, 0);
        C12060fs.A0P(str, 1);
        PersistableBundle persistableBundle3 = new PersistableBundle();
        persistableBundle2.putPersistableBundle(str, persistableBundle3);
        return persistableBundle3;
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJJ(PersistableBundle persistableBundle, String str, String str2) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0P(persistableBundle2, 0);
        C12060fs.A0P(str, 1);
        persistableBundle2.putString(str, str2);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AJK(PersistableBundle persistableBundle, String str, String[] strArr) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0P(persistableBundle2, 0);
        C12060fs.A0P(str, 1);
        C12060fs.A0P(strArr, 2);
        persistableBundle2.putStringArray(str, strArr);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ void AMZ(PersistableBundle persistableBundle, long j) {
        PersistableBundle persistableBundle2 = persistableBundle;
        C12060fs.A0P(persistableBundle2, 0);
        persistableBundle2.putLong("perf_event_timestamp", j);
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ PersistableBundle AMy() {
        PersistableBundle extras = this.A00.getExtras();
        C12060fs.A0L(extras);
        return extras;
    }

    @Override // X.InterfaceC28251Yk
    public final /* bridge */ /* synthetic */ Object AMz() {
        return new ArrayList();
    }
}
