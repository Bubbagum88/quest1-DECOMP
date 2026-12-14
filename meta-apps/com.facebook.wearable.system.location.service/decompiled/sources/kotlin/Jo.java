package kotlin;

import java.io.Serializable;

/* loaded from: classes.dex */
public final class Jo implements Comparable<Jo>, Serializable {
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
            Jo jo = (Jo) obj;
            if (jo._majorVersion != this._majorVersion || jo._minorVersion != this._minorVersion || jo._patchLevel != this._patchLevel || !jo._artifactId.equals(this._artifactId) || !jo._groupId.equals(this._groupId)) {
                return false;
            }
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Jo jo) {
        Jo jo2 = jo;
        if (jo2 == this) {
            return 0;
        }
        int compareTo = this._groupId.compareTo(jo2._groupId);
        if (compareTo != 0) {
            return compareTo;
        }
        int compareTo2 = this._artifactId.compareTo(jo2._artifactId);
        if (compareTo2 != 0) {
            return compareTo2;
        }
        int i = this._majorVersion - jo2._majorVersion;
        if (i != 0) {
            return i;
        }
        int i2 = this._minorVersion - jo2._minorVersion;
        return i2 == 0 ? this._patchLevel - jo2._patchLevel : i2;
    }

    public final int hashCode() {
        return this._artifactId.hashCode() ^ (((this._groupId.hashCode() + this._majorVersion) - this._minorVersion) + this._patchLevel);
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append(this._majorVersion);
        sb.append('.');
        sb.append(this._minorVersion);
        sb.append('.');
        sb.append(this._patchLevel);
        String str = this._snapshotInfo;
        if (str != null && str.length() > 0) {
            sb.append('-');
            sb.append(str);
        }
        return sb.toString();
    }

    public Jo(String str, String str2, String str3, int i, int i2, int i3) {
        this._majorVersion = i;
        this._minorVersion = i2;
        this._patchLevel = i3;
        this._snapshotInfo = str;
        this._groupId = str2 == null ? "" : str2;
        this._artifactId = str3 != null ? str3 : "";
    }
}
