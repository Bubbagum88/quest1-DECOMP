package kotlin;

/* renamed from: X.08Y, reason: invalid class name */
/* loaded from: classes.dex */
public class C08Y {
    public static final byte[] A00 = new byte[1792];

    static {
        int i = 0;
        do {
            A00[i] = Character.getDirectionality(i);
            i++;
        } while (i < 1792);
    }
}
