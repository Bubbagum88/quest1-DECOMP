package X;

import com.facebook.analytics2.logger.DefaultFalcoAcsProvider;
import java.io.File;
import java.util.regex.Pattern;

/* renamed from: X.03b, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03b implements C0PZ {
    public static final ThreadLocal A07 = new ThreadLocal() { // from class: X.0Fn
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new byte[C1L6.FLAG_MOVED];
        }
    };
    public static final ThreadLocal A08 = new ThreadLocal() { // from class: X.0Fo
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new char[1024];
        }
    };
    public final C0EW A00;
    public final File A01;
    public final Object A02;
    public final C0EZ A03;
    public final DefaultFalcoAcsProvider A04;
    public final Pattern A05 = Pattern.compile("<falco_acs_placeholder_claim>");
    public volatile C0EY A06;

    public C03b(C0EW c0ew, C0EZ c0ez, DefaultFalcoAcsProvider defaultFalcoAcsProvider, File file) {
        this.A00 = c0ew;
        this.A02 = file;
        this.A01 = file;
        this.A03 = c0ez;
        this.A04 = defaultFalcoAcsProvider;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        AnonymousClass000.A0b(this, A0L);
        A0L.append("{lockKey=");
        A0L.append(this.A02);
        A0L.append(";hasLock=");
        A0L.append(false);
        return AnonymousClass000.A0G("}", A0L);
    }
}
