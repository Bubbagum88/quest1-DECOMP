package kotlin;

import java.io.Serializable;

/* loaded from: classes.dex */
public final class DN implements Serializable {
    public static final DN A01 = new DN();
    public static final long serialVersionUID = 1;
    public final transient Object A00 = "N/A";
    public final long _totalBytes = -1;
    public final long _totalChars = -1;
    public final int _lineNr = -1;
    public final int _columnNr = -1;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && (obj instanceof DN)) {
                DN dn = (DN) obj;
                if (!"N/A".equals("N/A") || this._lineNr != dn._lineNr || this._columnNr != dn._columnNr || this._totalChars != dn._totalChars || this._totalBytes != dn._totalBytes) {
                    return false;
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((("N/A".hashCode() ^ this._lineNr) + this._columnNr) ^ ((int) this._totalChars)) + ((int) this._totalBytes);
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder(80);
        sb.append("[Source: ");
        sb.append("N/A".toString());
        sb.append("; line: ");
        sb.append(this._lineNr);
        sb.append(", column: ");
        sb.append(this._columnNr);
        sb.append(']');
        return sb.toString();
    }
}
