package X;

import java.util.Collections;
import java.util.List;

/* renamed from: X.0Yb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08290Yb {
    public final int A00;
    public final int A01;
    public final String A02;
    public final List<C08390Yl> A03;
    public final byte[] A04;

    /* JADX WARN: Incorrect types in method signature: (ILjava/lang/String;ILjava/util/List<LX/0Yl;>;[B)V */
    public C08290Yb(String str, List list, byte[] bArr, int i, int i2) {
        this.A01 = i;
        this.A02 = str;
        this.A00 = i2;
        this.A03 = list == null ? Collections.EMPTY_LIST : Collections.unmodifiableList(list);
        this.A04 = bArr;
    }

    public final int A00() {
        int i = this.A00;
        if (i != 2) {
            return i != 3 ? 0 : 512;
        }
        return 2048;
    }
}
