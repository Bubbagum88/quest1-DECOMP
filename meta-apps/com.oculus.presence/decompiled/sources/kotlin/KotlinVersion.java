package kotlin;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class KotlinVersion implements Comparable {
    public static final int MAX_COMPONENT_VALUE = 255;
    public final int major;
    public final int minor;
    public final int patch;
    public final int version;
    public static final Companion Companion = new Companion();
    public static final KotlinVersion CURRENT = KotlinVersionCurrentValue.get();

    public KotlinVersion(int i, int i2) {
        this(i, i2, 0);
    }

    @Override // java.lang.Comparable
    public int compareTo(KotlinVersion kotlinVersion) {
        Intrinsics.A03(kotlinVersion, 0);
        return this.version - kotlinVersion.version;
    }

    public boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        KotlinVersion kotlinVersion = obj instanceof KotlinVersion ? (KotlinVersion) obj : null;
        return kotlinVersion != null && this.version == kotlinVersion.version;
    }

    private final int versionOf(int i, int i2, int i3) {
        if (AnonymousClass001.A1V(0, 255, i) && AnonymousClass001.A1V(0, 255, i2) && AnonymousClass001.A1V(0, 255, i3)) {
            return (i << 16) + (i2 << 8) + i3;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Version components are out of range: ");
        A0o.append(i);
        A0o.append('.');
        A0o.append(i2);
        A0o.append('.');
        throw AnonymousClass000.A0X(AnonymousClass003.A0S(A0o, i3));
    }

    public final boolean isAtLeast(int i, int i2) {
        int i3 = this.major;
        if (i3 <= i) {
            return i3 == i && this.minor >= i2;
        }
        return true;
    }

    public final int getMajor() {
        return this.major;
    }

    public final int getMinor() {
        return this.minor;
    }

    public final int getPatch() {
        return this.patch;
    }

    public int hashCode() {
        return this.version;
    }

    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(this.major);
        A0z.append('.');
        A0z.append(this.minor);
        A0z.append('.');
        return AnonymousClass003.A0S(A0z, this.patch);
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public KotlinVersion(int i, int i2, int i3) {
        this.major = i;
        this.minor = i2;
        this.patch = i3;
        this.version = versionOf(i, i2, i3);
    }

    public final boolean isAtLeast(int i, int i2, int i3) {
        int i4 = this.major;
        if (i4 <= i) {
            if (i4 == i) {
                int i5 = this.minor;
                if (i5 <= i2) {
                    if (i5 == i2 && this.patch >= i3) {
                        return true;
                    }
                    return false;
                }
                return true;
            }
            return false;
        }
        return true;
    }
}
