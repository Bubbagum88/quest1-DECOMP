package X;

import android.os.LocaleList;
import java.util.Locale;

/* renamed from: X.0TD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TD implements C06F {
    public final LocaleList A00;

    @Override // X.C06F
    public final Locale A2a(int i) {
        return this.A00.get(i);
    }

    public final boolean equals(Object obj) {
        return this.A00.equals(((C0TD) ((C06F) obj)).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C0TD(LocaleList localeList) {
        this.A00 = localeList;
    }
}
