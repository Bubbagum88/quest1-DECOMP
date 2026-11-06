package X;

import android.os.Bundle;
import java.util.Arrays;
import java.util.List;

/* renamed from: X.0e6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11050e6 {
    public List<String> A01 = AnonymousClass000.A0t();
    public Bundle A00 = AnonymousClass000.A0J();
    public boolean A02 = false;

    public final void A00(String... strArr) {
        if (this.A02) {
            this.A01 = AnonymousClass000.A0v(this.A01);
            this.A00 = C10610dO.A00(this.A00);
            this.A02 = false;
        }
        List listAsList = Arrays.asList(strArr);
        if (this.A02) {
            this.A01 = AnonymousClass000.A0v(this.A01);
            this.A00 = C10610dO.A00(this.A00);
            this.A02 = false;
        }
        this.A01.addAll(listAsList);
    }
}
