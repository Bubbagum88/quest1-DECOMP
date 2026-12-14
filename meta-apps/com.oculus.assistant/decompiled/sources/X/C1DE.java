package X;

import java.io.Serializable;

/* renamed from: X.1DE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DE implements Serializable {
    public static final long serialVersionUID = 1;
    public final int index;
    public final String key;
    public final C1DE next;
    public final C1A5 value;

    public C1DE(C1A5 c1a5, C1DE c1de, String str, int i) {
        this.next = c1de;
        this.key = str;
        this.value = c1a5;
        this.index = i;
    }
}
