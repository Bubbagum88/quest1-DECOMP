package kotlin;

import java.io.Serializable;

/* renamed from: X.1BQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BQ implements Serializable {
    public static final long serialVersionUID = 1;
    public final int index;
    public final String key;
    public final C1BQ next;
    public final C0pw value;

    public C1BQ(C0pw c0pw, C1BQ c1bq, String str, int i) {
        this.next = c1bq;
        this.key = str;
        this.value = c0pw;
        this.index = i;
    }
}
