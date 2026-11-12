package X;

import android.os.Bundle;
import androidx.appsearch.safeparcel.GenericDocumentParcel;
import java.util.Collections;
import java.util.List;

/* renamed from: X.1Pk, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Pk extends AbstractC16250oL {
    public C1PD A00;
    public List<C26801Py> A01;
    public final double A02;
    public final Bundle A03;
    public final GenericDocumentParcel A04;
    public final String A05;
    public final String A06;
    public final List<Double> A07;
    public final List<C1Pk> A08;
    public final List<C26801Py> A09;

    /* JADX WARN: Incorrect types in method signature: (Landroidx/appsearch/safeparcel/GenericDocumentParcel;Ljava/util/List<LX/1Py;>;Ljava/lang/String;Ljava/lang/String;DLjava/util/List<LX/1Pk;>;Ljava/util/List<Ljava/lang/Double;>;Landroid/os/Bundle;)V */
    public C1Pk(Bundle bundle, GenericDocumentParcel genericDocumentParcel, String str, String str2, List list, List list2, List list3, double d) {
        this.A04 = genericDocumentParcel;
        this.A09 = list;
        str.getClass();
        this.A06 = str;
        str2.getClass();
        this.A05 = str2;
        this.A02 = d;
        this.A08 = Collections.unmodifiableList(list2);
        this.A07 = Collections.unmodifiableList(list3);
        this.A03 = bundle;
    }

    public final C1PD A00() {
        C1PD c1pd = this.A00;
        if (c1pd != null) {
            return c1pd;
        }
        C1PD c1pd2 = new C1PD(this.A04);
        this.A00 = c1pd2;
        return c1pd2;
    }

    public final List<C26801Py> A01() {
        List<C26801Py> list = this.A01;
        if (list != null) {
            return list;
        }
        List<C26801Py> list2 = this.A09;
        this.A01 = AnonymousClass002.A0w(list2);
        for (int i = 0; i < list2.size(); i++) {
            C26801Py c26801Py = list2.get(i);
            C1PD c1pdA00 = A00();
            c26801Py.A00 = c1pdA00;
            C1Q3 c1q3 = c26801Py.A03;
            if (c1q3 != null) {
                c1q3.A00 = c1pdA00;
            }
            if (c26801Py.A03 != null) {
                c26801Py.A04.getClass();
            }
            List<C26801Py> list3 = this.A01;
            if (list3 != null) {
                list3.add(c26801Py);
            }
        }
        List<C26801Py> listUnmodifiableList = Collections.unmodifiableList(this.A01);
        this.A01 = listUnmodifiableList;
        return listUnmodifiableList;
    }
}
