package kotlin;

import javax.annotation.concurrent.Immutable;

@Immutable
/* renamed from: X.1bj, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1bj {
    NOT_ATTEMPTED(0),
    FOUND(1),
    NOT_FOUND(2);

    public int mValue;

    public static C1bj getDedupState(int i) {
        return i != 1 ? i != 2 ? NOT_ATTEMPTED : NOT_FOUND : FOUND;
    }

    C1bj(int i) {
        this.mValue = i;
    }

    public int getValue() {
        return this.mValue;
    }
}
