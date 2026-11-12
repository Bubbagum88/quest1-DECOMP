package X;

import java.io.Serializable;
import java.util.Locale;

/* renamed from: X.0Qw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06490Qw implements Serializable {
    public static final long serialVersionUID = 2;
    public static final C04L A01 = C04L.A00;
    public static final C06700Rv A00 = new Serializable() { // from class: X.0Rv
        public static final long serialVersionUID = 1;
        public final C06710Rw _features;
        public final Boolean _lenient;
        public final Locale _locale;
        public final String _pattern;
        public final EnumC12480gw _shape;
        public final String _timezoneStr;

        {
            Locale locale;
            String str;
            EnumC12480gw enumC12480gw = EnumC12480gw.ANY;
            C06710Rw c06710Rw = C06710Rw.A00;
            if ("".length() != 0) {
                locale = new Locale("");
                str = "";
            } else {
                locale = null;
                str = null;
            }
            this._pattern = "";
            this._shape = enumC12480gw;
            this._locale = locale;
            this._timezoneStr = str;
            this._features = c06710Rw;
            this._lenient = null;
        }

        public final boolean equals(Object obj) {
            if (obj != this) {
                if (obj != null && obj.getClass() == getClass()) {
                    C06700Rv c06700Rv = (C06700Rv) obj;
                    if (this._shape == c06700Rv._shape && this._features.equals(c06700Rv._features)) {
                        Boolean bool = this._lenient;
                        Boolean bool2 = c06700Rv._lenient;
                        if (bool != null ? !(bool2 == null || !bool.equals(bool2)) : bool2 == null) {
                            String str = this._timezoneStr;
                            String str2 = c06700Rv._timezoneStr;
                            if (str != null ? !(str2 == null || !str.equals(str2)) : str2 == null) {
                                String str3 = this._pattern;
                                String str4 = c06700Rv._pattern;
                                if (str3 != null ? !(str4 == null || !str3.equals(str4)) : str4 == null) {
                                    Locale locale = this._locale;
                                    Locale locale2 = c06700Rv._locale;
                                    if (locale == null) {
                                        if (locale2 == null) {
                                        }
                                    } else if (locale2 != null && locale.equals(locale2)) {
                                        return true;
                                    }
                                }
                            }
                        }
                    }
                }
                return false;
            }
            return true;
        }

        public final int hashCode() {
            String str = this._timezoneStr;
            int iHashCode = str == null ? 1 : str.hashCode();
            String str2 = this._pattern;
            if (str2 != null) {
                iHashCode ^= str2.hashCode();
            }
            int iA06 = AnonymousClass000.A06(this._shape, iHashCode);
            Boolean bool = this._lenient;
            if (bool != null) {
                iA06 ^= bool.hashCode();
            }
            Locale locale = this._locale;
            if (locale != null) {
                iA06 = AnonymousClass000.A06(locale, iA06);
            }
            return iA06 ^ this._features.hashCode();
        }

        public final String toString() {
            return String.format("JsonFormat.Value(pattern=%s,shape=%s,lenient=%s,locale=%s,timezone=%s,features=%s)", this._pattern, this._shape, this._lenient, this._locale, this._timezoneStr, this._features);
        }
    };
}
