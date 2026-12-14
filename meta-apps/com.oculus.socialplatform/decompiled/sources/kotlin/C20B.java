package kotlin;

import java.util.List;

/* renamed from: X.20B, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C20B {
    public static ThreadLocal<List<Object>> A00 = new ThreadLocal<List<Object>>() { // from class: X.20C
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ List<Object> initialValue() {
            return AnonymousClass001.A0m();
        }
    };
}
