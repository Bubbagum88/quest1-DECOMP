package X;

import java.text.SimpleDateFormat;
import java.util.Locale;

/* renamed from: X.0pH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00780pH {
    public static final ThreadLocal A00 = new ThreadLocal() { // from class: X.0pI
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            SimpleDateFormat simpleDateFormat = new SimpleDateFormat("EEE, dd MMM yyyy HH:mm:ss 'GMT'", Locale.US);
            simpleDateFormat.setLenient(false);
            simpleDateFormat.setTimeZone(C0pY.A05);
            return simpleDateFormat;
        }
    };
}
