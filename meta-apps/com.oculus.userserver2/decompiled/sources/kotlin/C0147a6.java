package kotlin;

import java.text.DateFormat;
import java.text.SimpleDateFormat;
import java.util.Locale;

/* renamed from: X.a6, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public class C0147a6 extends ThreadLocal<DateFormat> {
    @Override // java.lang.ThreadLocal
    public final /* bridge */ /* synthetic */ DateFormat initialValue() {
        SimpleDateFormat simpleDateFormat = new SimpleDateFormat("EEE, dd MMM yyyy HH:mm:ss 'GMT'", Locale.US);
        simpleDateFormat.setLenient(false);
        simpleDateFormat.setTimeZone(Zr.A05);
        return simpleDateFormat;
    }
}
