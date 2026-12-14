package kotlin;

import java.io.Serializable;

/* loaded from: classes.dex */
public final class JZ implements Serializable {
    public static final JZ A01 = new JZ();
    public static final long serialVersionUID = 1;
    public final transient Object A00 = "N/A";
    public final long _totalBytes = -1;
    public final long _totalChars = -1;
    public final int _lineNr = -1;
    public final int _columnNr = -1;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && (obj instanceof JZ)) {
                JZ jz = (JZ) obj;
                if (!"N/A".equals("N/A") || this._lineNr != jz._lineNr || this._columnNr != jz._columnNr || this._totalChars != jz._totalChars || this._totalBytes != jz._totalBytes) {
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
