package kotlin;

import android.os.LocaleList;
import java.util.Locale;

/* renamed from: X.083, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass083 {
    public static final AnonymousClass083 A01 = new AnonymousClass083(new C0wQ(new LocaleList(new Locale[0])));
    public AnonymousClass084 A00;

    public final boolean equals(Object obj) {
        return (obj instanceof AnonymousClass083) && this.A00.equals(((AnonymousClass083) obj).A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return this.A00.toString();
    }

    public AnonymousClass083(AnonymousClass084 anonymousClass084) {
        this.A00 = anonymousClass084;
    }
}
