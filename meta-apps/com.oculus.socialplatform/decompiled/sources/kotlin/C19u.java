package kotlin;

import java.io.Serializable;

/* renamed from: X.19u, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19u implements Comparable<C19u>, Serializable {
    public static final C19u A00 = new C19u(null, null, null, 0, 0, 0);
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
            C19u c19u = (C19u) obj;
            if (c19u._majorVersion != this._majorVersion || c19u._minorVersion != this._minorVersion || c19u._patchLevel != this._patchLevel || !c19u._artifactId.equals(this._artifactId) || !c19u._groupId.equals(this._groupId)) {
                return false;
            }
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C19u c19u) {
        C19u c19u2 = c19u;
        if (c19u2 == this) {
            return 0;
        }
        int compareTo = this._groupId.compareTo(c19u2._groupId);
        if (compareTo != 0) {
            return compareTo;
        }
        int compareTo2 = this._artifactId.compareTo(c19u2._artifactId);
        if (compareTo2 != 0) {
            return compareTo2;
        }
        int i = this._majorVersion - c19u2._majorVersion;
        if (i != 0) {
            return i;
        }
        int i2 = this._minorVersion - c19u2._minorVersion;
        return i2 == 0 ? this._patchLevel - c19u2._patchLevel : i2;
    }

    public final int hashCode() {
        return this._artifactId.hashCode() ^ (((this._groupId.hashCode() + this._majorVersion) - this._minorVersion) + this._patchLevel);
    }

    public C19u(String str, String str2, String str3, int i, int i2, int i3) {
        this._majorVersion = i;
        this._minorVersion = i2;
        this._patchLevel = i3;
        this._snapshotInfo = str;
        this._groupId = str2 == null ? "" : str2;
        this._artifactId = str3 == null ? "" : str3;
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this._majorVersion);
        A0g.append('.');
        A0g.append(this._minorVersion);
        A0g.append('.');
        A0g.append(this._patchLevel);
        String str = this._snapshotInfo;
        if (str != null && str.length() > 0) {
            A0g.append('-');
            A0g.append(str);
        }
        return A0g.toString();
    }
}
