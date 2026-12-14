package X;

import java.util.List;
import java.util.Map;

/* renamed from: X.0xD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12150xD {
    public Map A00;
    public Map A01;
    public Map A02;

    public final List A00() {
        synchronized (this) {
            if (this.A00 != null) {
                throw new NullPointerException("size");
            }
            this.A00 = AnonymousClass000.A0T();
            throw new NullPointerException("iterator");
        }
    }
}
