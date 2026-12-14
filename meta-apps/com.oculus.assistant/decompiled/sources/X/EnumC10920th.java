package X;

/* renamed from: X.0th, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC10920th {
    Disabled(0),
    EnabledWithMemoryStorage(1),
    EnabledWithFileStorage(2);

    public static final C0uH Companion = new Object() { // from class: X.0uH
    };
    public final int id;

    public static final EnumC10920th fromBooleans(boolean z, boolean z2) {
        return z ? z2 ? EnabledWithFileStorage : EnabledWithMemoryStorage : Disabled;
    }

    EnumC10920th(int i) {
        this.id = i;
    }

    public final int getId() {
        return this.id;
    }
}
