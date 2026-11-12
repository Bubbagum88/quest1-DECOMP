package X;

import com.facebook.analytics2.logger.interfaces.DefaultFalcoAcsProvider;
import java.io.File;
import java.util.regex.Pattern;

/* renamed from: X.0pW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16860pW extends C17F {
    public final C17M<Object> A00;
    public final File A01;
    public final Pattern A02;
    public final DefaultFalcoAcsProvider A03;

    public C16860pW(DefaultFalcoAcsProvider defaultFalcoAcsProvider, C17C c17c, C17M c17m, File file) {
        super(c17c, file);
        this.A02 = Pattern.compile("<falco_acs_placeholder_claim>");
        this.A01 = file;
        this.A00 = c17m;
        this.A03 = defaultFalcoAcsProvider;
    }

    @Override // X.InterfaceC234917s
    public final String A7A() {
        return "";
    }

    @Override // X.InterfaceC234917s
    public final boolean AMm() {
        return false;
    }
}
