package kotlin;

import java.io.Serializable;

/* renamed from: X.0Db, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00830Db implements Comparable<C00830Db>, Serializable {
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
            C00830Db c00830Db = (C00830Db) obj;
            if (c00830Db._majorVersion != this._majorVersion || c00830Db._minorVersion != this._minorVersion || c00830Db._patchLevel != this._patchLevel || !c00830Db._artifactId.equals(this._artifactId) || !c00830Db._groupId.equals(this._groupId)) {
                return false;
            }
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C00830Db c00830Db) {
        C00830Db c00830Db2 = c00830Db;
        if (c00830Db2 == this) {
            return 0;
        }
        int iCompareTo = this._groupId.compareTo(c00830Db2._groupId);
        if (iCompareTo != 0) {
            return iCompareTo;
        }
        int iCompareTo2 = this._artifactId.compareTo(c00830Db2._artifactId);
        if (iCompareTo2 != 0) {
            return iCompareTo2;
        }
        int i = this._majorVersion - c00830Db2._majorVersion;
        if (i != 0) {
            return i;
        }
        int i2 = this._minorVersion - c00830Db2._minorVersion;
        return i2 == 0 ? this._patchLevel - c00830Db2._patchLevel : i2;
    }

    public final int hashCode() {
        return this._artifactId.hashCode() ^ (((this._groupId.hashCode() + this._majorVersion) - this._minorVersion) + this._patchLevel);
    }

    public C00830Db(String str, String str2, String str3, int i, int i2, int i3) {
        this._majorVersion = i;
        this._minorVersion = i2;
        this._patchLevel = i3;
        this._snapshotInfo = str;
        this._groupId = str2 == null ? "" : str2;
        this._artifactId = str3 != null ? str3 : "";
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(this._majorVersion);
        sbA0U.append('.');
        sbA0U.append(this._minorVersion);
        sbA0U.append('.');
        sbA0U.append(this._patchLevel);
        String str = this._snapshotInfo;
        if (str != null && str.length() > 0) {
            sbA0U.append('-');
            sbA0U.append(str);
        }
        return sbA0U.toString();
    }
}
