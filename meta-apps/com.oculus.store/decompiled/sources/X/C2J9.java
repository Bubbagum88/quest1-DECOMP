package X;

import com.oculus.store.R;

/* renamed from: X.2J9, reason: invalid class name */
/* loaded from: classes.dex */
public enum C2J9 {
    SMALL(24, R.attr._name_removed__res_0x7f04037e, R.attr._name_removed__res_0x7f040381),
    MEDIUM(36, R.attr._name_removed__res_0x7f04037d, R.attr._name_removed__res_0x7f040380),
    LARGE(48, R.attr._name_removed__res_0x7f04037c, R.attr._name_removed__res_0x7f04037f);

    public final int barWidthRes;
    public final int diameterRes;
    public final int mValue;

    C2J9(int i, int i2, int i3) {
        this.mValue = i;
        this.diameterRes = i2;
        this.barWidthRes = i3;
    }
}
