package X;

import java.util.logging.Logger;

/* renamed from: X.1nR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36161nR {
    public final Object A00 = new Object();
    public final String A01;
    public volatile Logger A02;

    public C36161nR(Class<?> ownerOfLogger) {
        this.A01 = ownerOfLogger.getName();
    }

    public final Logger A00() {
        Logger logger;
        Logger logger2 = this.A02;
        if (logger2 != null) {
            return logger2;
        }
        synchronized (this.A00) {
            logger = this.A02;
            if (logger == null) {
                logger = Logger.getLogger(this.A01);
                this.A02 = logger;
            }
        }
        return logger;
    }
}
