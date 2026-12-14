package X;

import java.text.SimpleDateFormat;
import java.util.Locale;

/* renamed from: X.11N, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C11N {
    public static final ThreadLocal A00 = new ThreadLocal() { // from class: X.11O
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            SimpleDateFormat simpleDateFormat = new SimpleDateFormat("EEE, dd MMM yyyy HH:mm:ss 'GMT'", Locale.US);
            simpleDateFormat.setLenient(false);
            simpleDateFormat.setTimeZone(C132613l.A05);
            return simpleDateFormat;
        }
    };
}
