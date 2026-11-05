package kotlin;

import java.io.Serializable;

/* renamed from: X.0hC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05300hC implements Comparable<C05300hC>, Serializable {
    public static final long serialVersionUID = 1;
    public final String _artifactId;
    public final String _groupId;
    public final int _majorVersion;
    public final int _minorVersion;
    public final int _patchLevel;
    public final String _snapshotInfo;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj == null || obj.getClass() != getClass()) {
                return false;
            }
            C05300hC c05300hC = (C05300hC) obj;
            if (c05300hC._majorVersion != this._majorVersion || c05300hC._minorVersion != this._minorVersion || c05300hC._patchLevel != this._patchLevel || !c05300hC._artifactId.equals(this._artifactId) || !c05300hC._groupId.equals(this._groupId)) {
                return false;
            }
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C05300hC c05300hC) {
        C05300hC c05300hC2 = c05300hC;
        if (c05300hC2 == this) {
            return 0;
        }
        int iCompareTo = this._groupId.compareTo(c05300hC2._groupId);
        if (iCompareTo != 0) {
            return iCompareTo;
        }
        int iCompareTo2 = this._artifactId.compareTo(c05300hC2._artifactId);
        if (iCompareTo2 != 0) {
            return iCompareTo2;
        }
        int i = this._majorVersion - c05300hC2._majorVersion;
        if (i != 0) {
            return i;
        }
        int i2 = this._minorVersion - c05300hC2._minorVersion;
        return i2 == 0 ? this._patchLevel - c05300hC2._patchLevel : i2;
    }

    public final int hashCode() {
        return this._artifactId.hashCode() ^ (((this._groupId.hashCode() + this._majorVersion) - this._minorVersion) + this._patchLevel);
    }

    public C05300hC(String str, String str2, String str3, int i, int i2, int i3) {
        this._majorVersion = i;
        this._minorVersion = i2;
        this._patchLevel = i3;
        this._snapshotInfo = str;
        this._groupId = str2 == null ? "" : str2;
        this._artifactId = str3 != null ? str3 : "";
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this._majorVersion);
        sbA0b.append('.');
        sbA0b.append(this._minorVersion);
        sbA0b.append('.');
        sbA0b.append(this._patchLevel);
        String str = this._snapshotInfo;
        if (str != null && str.length() > 0) {
            sbA0b.append('-');
            sbA0b.append(str);
        }
        return sbA0b.toString();
    }
}
