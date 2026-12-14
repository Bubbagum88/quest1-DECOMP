package X;

import android.os.LocaleList;
import java.util.Locale;

/* renamed from: X.06E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06E {
    public static final C06E A01 = new C06E(new C0TD(new LocaleList(new Locale[0])));
    public C06F A00;

    public final boolean equals(Object obj) {
        return (obj instanceof C06E) && this.A00.equals(((C06E) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C06E(C06F c06f) {
        this.A00 = c06f;
    }
}
