package X;

import androidx.appsearch.safeparcel.GenericDocumentParcel;
import androidx.appsearch.safeparcel.PropertyParcel;
import java.util.List;
import java.util.Map;

/* renamed from: X.1PM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1PM {
    public int A00;
    public long A01;
    public long A02;
    public String A03;
    public String A04;
    public String A05;
    public List<String> A06;
    public Map<String, PropertyParcel> A07;

    public final GenericDocumentParcel A00() {
        long jCurrentTimeMillis = this.A01;
        if (jCurrentTimeMillis == -1) {
            jCurrentTimeMillis = System.currentTimeMillis();
            this.A01 = jCurrentTimeMillis;
        }
        String str = this.A04;
        String str2 = this.A03;
        String str3 = this.A05;
        long j = this.A02;
        return new GenericDocumentParcel(str, str2, str3, AnonymousClass000.A0v(this.A07.values()), this.A06, this.A00, jCurrentTimeMillis, j);
    }
}
