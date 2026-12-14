package X;

import java.util.Random;

/* renamed from: X.1AT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AT extends C1AS {
    public final C1AV A00 = new ThreadLocal() { // from class: X.1AV
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new Random();
        }
    };
}
