package kotlin;

/* loaded from: classes.dex */
public class LW implements C8h {
    public static final LW A00 = new LW();

    @Override // kotlin.C8h
    public final int A0m(CharSequence charSequence, int i, int i2) {
        int i3 = i2 + i;
        boolean z = false;
        while (i < i3) {
            byte directionality = Character.getDirectionality(charSequence.charAt(i));
            if (directionality == 0) {
                z = true;
            } else if (directionality == 1 || directionality == 2) {
                return 0;
            }
            i++;
        }
        return z ? 1 : 2;
    }
}
