package X;

import java.io.Serializable;

/* renamed from: X.0ag, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04470ag implements Serializable {
    public static final long serialVersionUID = 1;
    public final int index;
    public final String key;
    public final C04470ag next;
    public final C0AF value;

    public C04470ag(C0AF c0af, C04470ag c04470ag, String str, int i) {
        this.next = c04470ag;
        this.key = str;
        this.value = c0af;
        this.index = i;
    }
}
