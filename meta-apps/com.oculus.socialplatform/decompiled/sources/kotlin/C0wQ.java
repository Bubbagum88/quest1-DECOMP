package kotlin;

import android.os.LocaleList;
import androidx.annotation.RequiresApi;
import java.util.Locale;

@RequiresApi(24)
/* renamed from: X.0wQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0wQ implements AnonymousClass084 {
    public final LocaleList A00;

    @Override // kotlin.AnonymousClass084
    public final Locale A2p(int i) {
        return this.A00.get(i);
    }

    public final boolean equals(Object obj) {
        return this.A00.equals(((C0wQ) ((AnonymousClass084) obj)).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C0wQ(LocaleList localeList) {
        this.A00 = localeList;
    }
}
