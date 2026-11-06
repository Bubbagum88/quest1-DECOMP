package kotlin;

import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Locale;

/* renamed from: X.1GS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GS {
    public static final ThreadLocal<DateFormat> A00 = new ThreadLocal<DateFormat>() { // from class: X.1GQ
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ DateFormat initialValue() {
            SimpleDateFormat simpleDateFormat = new SimpleDateFormat("EEE, dd MMM yyyy HH:mm:ss 'GMT'", Locale.US);
            simpleDateFormat.setLenient(false);
            simpleDateFormat.setTimeZone(C06571fP.A05);
            return simpleDateFormat;
        }
    };
}
