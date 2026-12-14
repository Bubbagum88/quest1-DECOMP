package X;

import java.io.Serializable;

/* renamed from: X.1HI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HI implements Serializable {
    public static final long serialVersionUID = 1;
    public final int index;
    public final String key;
    public final C1HI next;
    public final C1Gr value;

    public C1HI(C1Gr c1Gr, C1HI c1hi, String str, int i) {
        this.next = c1hi;
        this.key = str;
        this.value = c1Gr;
        this.index = i;
    }
}
