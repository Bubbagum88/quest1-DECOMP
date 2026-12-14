package X;

import java.io.Serializable;

/* renamed from: X.0br, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05060br implements Comparable, Serializable {
    public static final C05060br A00 = new C05060br(null, null, null, 0, 0, 0);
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
            C05060br c05060br = (C05060br) obj;
            if (c05060br._majorVersion != this._majorVersion || c05060br._minorVersion != this._minorVersion || c05060br._patchLevel != this._patchLevel || !c05060br._artifactId.equals(this._artifactId) || !c05060br._groupId.equals(this._groupId)) {
                return false;
            }
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        C05060br c05060br = (C05060br) obj;
        if (c05060br == this) {
            return 0;
        }
        int compareTo = this._groupId.compareTo(c05060br._groupId);
        if (compareTo != 0) {
            return compareTo;
        }
        int compareTo2 = this._artifactId.compareTo(c05060br._artifactId);
        if (compareTo2 != 0) {
            return compareTo2;
        }
        int i = this._majorVersion - c05060br._majorVersion;
        if (i != 0) {
            return i;
        }
        int i2 = this._minorVersion - c05060br._minorVersion;
        return i2 == 0 ? this._patchLevel - c05060br._patchLevel : i2;
    }

    public final int hashCode() {
        return this._artifactId.hashCode() ^ (((this._groupId.hashCode() + this._majorVersion) - this._minorVersion) + this._patchLevel);
    }

    public C05060br(String str, String str2, String str3, int i, int i2, int i3) {
        this._majorVersion = i;
        this._minorVersion = i2;
        this._patchLevel = i3;
        this._snapshotInfo = str;
        this._groupId = str2 == null ? "" : str2;
        this._artifactId = str3 == null ? "" : str3;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this._majorVersion);
        A0e.append('.');
        A0e.append(this._minorVersion);
        A0e.append('.');
        A0e.append(this._patchLevel);
        String str = this._snapshotInfo;
        if (str != null && str.length() > 0) {
            A0e.append('-');
            A0e.append(str);
        }
        return A0e.toString();
    }
}
