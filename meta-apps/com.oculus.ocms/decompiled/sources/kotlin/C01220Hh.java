package kotlin;

import java.io.Serializable;

/* renamed from: X.0Hh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01220Hh implements Serializable {
    public static final long serialVersionUID = 1;
    public final int index;
    public final String key;
    public final C01220Hh next;
    public final AbstractC01040Ec value;

    public C01220Hh(AbstractC01040Ec abstractC01040Ec, C01220Hh c01220Hh, String str, int i) {
        this.next = c01220Hh;
        this.key = str;
        this.value = abstractC01040Ec;
        this.index = i;
    }
}
