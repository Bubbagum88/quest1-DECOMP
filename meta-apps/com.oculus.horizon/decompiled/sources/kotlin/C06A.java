package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.analytics2.logger.DefaultFalcoAcsProvider;
import java.io.File;
import java.util.regex.Pattern;
import javax.annotation.Nullable;

@VisibleForTesting
/* renamed from: X.06A, reason: invalid class name */
/* loaded from: classes.dex */
public class C06A extends AbstractC009308r {
    public final File A00;
    public final C0Kt<Object> A01;
    public final DefaultFalcoAcsProvider A02;
    public final Pattern A03;

    /* JADX WARN: Incorrect types in method signature: (LX/0Kq;Ljava/io/File;LX/0Kt<Ljava/lang/Object;>;Lcom/facebook/analytics2/logger/Analytics2ACSProvider;)V */
    public C06A(final C0Kq c0Kq, C0Kt c0Kt, DefaultFalcoAcsProvider defaultFalcoAcsProvider, final File file) {
        new InterfaceC06000ky(c0Kq, file) { // from class: X.08r
            public static final ThreadLocal<byte[]> A03 = new ThreadLocal<byte[]>() { // from class: X.0MG
                @Override // java.lang.ThreadLocal
                public final /* bridge */ /* synthetic */ byte[] initialValue() {
                    return new byte[2048];
                }
            };
            public static final ThreadLocal<char[]> A04 = new ThreadLocal<char[]>() { // from class: X.0MH
                @Override // java.lang.ThreadLocal
                public final /* bridge */ /* synthetic */ char[] initialValue() {
                    return new char[1024];
                }
            };
            public final C0Kq A00;
            public final Object A01;

            @Nullable
            public volatile C0Ks A02;

            {
                this.A00 = c0Kq;
                this.A01 = file;
            }

            public final String toString() {
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(AnonymousClass000.A0P(this));
                sbA0b.append("{lockKey=");
                sbA0b.append(this.A01);
                sbA0b.append(";hasLock=");
                sbA0b.append(false);
                return AnonymousClass000.A0U("}", sbA0b);
            }
        };
        this.A03 = Pattern.compile("<falco_acs_placeholder_claim>");
        this.A00 = file;
        this.A01 = c0Kt;
        this.A02 = defaultFalcoAcsProvider;
    }
}
