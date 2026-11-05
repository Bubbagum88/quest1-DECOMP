package kotlin;

import java.io.Serializable;

/* renamed from: X.2YW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2YW implements Serializable {
    public static final long serialVersionUID = 1;
    public final int index;
    public final String key;
    public final C2YW next;
    public final C2Vn value;

    public C2YW(C2Vn c2Vn, C2YW c2yw, String str, int i) {
        this.next = c2yw;
        this.key = str;
        this.value = c2Vn;
        this.index = i;
    }
}
