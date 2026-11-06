package X;

import java.io.File;

/* renamed from: X.0hy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC13100hy {
    public final File A00;

    public AbstractC13100hy(File file) {
        this.A00 = file;
    }

    public File A00() {
        C13090hx c13090hx = (C13090hx) this;
        if (c13090hx.A00) {
            return null;
        }
        c13090hx.A00 = true;
        return ((AbstractC13100hy) c13090hx).A00;
    }
}
