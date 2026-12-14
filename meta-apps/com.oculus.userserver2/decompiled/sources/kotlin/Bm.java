package kotlin;

import java.io.Serializable;

/* loaded from: classes.dex */
public final class Bm implements Comparable<Bm>, Serializable {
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
            Bm bm = (Bm) obj;
            if (bm._majorVersion != this._majorVersion || bm._minorVersion != this._minorVersion || bm._patchLevel != this._patchLevel || !bm._artifactId.equals(this._artifactId) || !bm._groupId.equals(this._groupId)) {
                return false;
            }
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Bm bm) {
        Bm bm2 = bm;
        if (bm2 == this) {
            return 0;
        }
        int compareTo = this._groupId.compareTo(bm2._groupId);
        if (compareTo != 0) {
            return compareTo;
        }
        int compareTo2 = this._artifactId.compareTo(bm2._artifactId);
        if (compareTo2 != 0) {
            return compareTo2;
        }
        int i = this._majorVersion - bm2._majorVersion;
        if (i != 0) {
            return i;
        }
        int i2 = this._minorVersion - bm2._minorVersion;
        return i2 == 0 ? this._patchLevel - bm2._patchLevel : i2;
    }

    public final int hashCode() {
        return this._artifactId.hashCode() ^ (((this._groupId.hashCode() + this._majorVersion) - this._minorVersion) + this._patchLevel);
    }

    public Bm(String str, String str2, String str3, int i, int i2, int i3) {
        this._majorVersion = i;
        this._minorVersion = i2;
        this._patchLevel = i3;
        this._snapshotInfo = str;
        this._groupId = str2 == null ? "" : str2;
        this._artifactId = str3 != null ? str3 : "";
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        A0K.append(this._majorVersion);
        A0K.append('.');
        A0K.append(this._minorVersion);
        A0K.append('.');
        A0K.append(this._patchLevel);
        String str = this._snapshotInfo;
        if (str != null && str.length() > 0) {
            A0K.append('-');
            A0K.append(str);
        }
        return A0K.toString();
    }
}
