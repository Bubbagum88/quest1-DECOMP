package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.io.Serializable;

/* renamed from: X.10N, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C10N implements Comparable, Serializable {
    public static final C10N A00 = new C10N(null, null, null, 0, 0, 0);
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
            C10N c10n = (C10N) obj;
            if (c10n._majorVersion != this._majorVersion || c10n._minorVersion != this._minorVersion || c10n._patchLevel != this._patchLevel || !c10n._artifactId.equals(this._artifactId) || !c10n._groupId.equals(this._groupId)) {
                return false;
            }
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        C10N c10n = (C10N) obj;
        if (c10n == this) {
            return 0;
        }
        int compareTo = this._groupId.compareTo(c10n._groupId);
        if (compareTo != 0) {
            return compareTo;
        }
        int compareTo2 = this._artifactId.compareTo(c10n._artifactId);
        if (compareTo2 != 0) {
            return compareTo2;
        }
        int i = this._majorVersion - c10n._majorVersion;
        if (i != 0) {
            return i;
        }
        int i2 = this._minorVersion - c10n._minorVersion;
        return i2 == 0 ? this._patchLevel - c10n._patchLevel : i2;
    }

    public final int hashCode() {
        return this._artifactId.hashCode() ^ (((this._groupId.hashCode() + this._majorVersion) - this._minorVersion) + this._patchLevel);
    }

    public C10N(String str, String str2, String str3, int i, int i2, int i3) {
        this._majorVersion = i;
        this._minorVersion = i2;
        this._patchLevel = i3;
        this._snapshotInfo = str;
        this._groupId = str2 == null ? OacrConstants.AUTO_SPEECH_DOMAIN : str2;
        this._artifactId = str3 == null ? OacrConstants.AUTO_SPEECH_DOMAIN : str3;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this._majorVersion);
        A0L.append('.');
        A0L.append(this._minorVersion);
        A0L.append('.');
        A0L.append(this._patchLevel);
        String str = this._snapshotInfo;
        if (str != null && str.length() > 0) {
            A0L.append('-');
            A0L.append(str);
        }
        return A0L.toString();
    }
}
