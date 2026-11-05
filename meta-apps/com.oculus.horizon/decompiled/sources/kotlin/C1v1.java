package kotlin;

import androidx.annotation.Nullable;
import java.util.Map;

/* renamed from: X.1v1, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1v1 extends Exception {
    public final int mErrorCode;

    @Nullable
    public Map<String, String> mExtras;

    public final void A00(String str, String str2) {
        Map mapA0q = this.mExtras;
        if (mapA0q == null) {
            mapA0q = C08540qd.A0q(1);
            this.mExtras = mapA0q;
        }
        mapA0q.put(str, str2);
    }

    public final void A01(@Nullable Map<String, String> map) {
        if (map == null || map.isEmpty()) {
            return;
        }
        Map mapA0q = this.mExtras;
        if (mapA0q == null) {
            mapA0q = C08540qd.A0q(map.size());
            this.mExtras = mapA0q;
        }
        mapA0q.putAll(map);
    }

    public C1v1(int i, Throwable th) {
        super(th.getMessage(), th);
        this.mErrorCode = i;
    }

    @Override // java.lang.Throwable
    public final String getMessage() {
        if (super.getMessage() != null) {
            return super.getMessage();
        }
        Object[] objArrA08 = AnonymousClass001.A08();
        AnonymousClass000.A1G(objArrA08, this.mErrorCode, 0);
        return String.format(null, "[ErrorCode=%d]", objArrA08);
    }

    public C1v1(String str, Throwable th, @Nullable int i) {
        super(str, th);
        this.mErrorCode = i;
    }

    public C1v1(int i, String str) {
        super(str);
        this.mErrorCode = i;
    }

    public C1v1() {
        this.mErrorCode = 1;
    }
}
