package com.fasterxml.jackson.core.util;

import com.facebook.acra.LogCatCollector;
import com.fasterxml.jackson.core.PrettyPrinter;
import com.fasterxml.jackson.core.SerializableString;
import com.fasterxml.jackson.core.io.SerializedString;
import java.io.Serializable;
import java.util.Arrays;

/* JADX WARN: Unexpected interfaces in signature: [java.io.Serializable] */
/* loaded from: classes.dex */
public class DefaultPrettyPrinter implements PrettyPrinter {
    public static final SerializedString DEFAULT_ROOT_VALUE_SEPARATOR = new SerializedString(" ");
    public Indenter _arrayIndenter;
    public transient int _nesting;
    public Indenter _objectIndenter;
    public final SerializableString _rootSeparator;
    public boolean _spacesInObjectEntries;

    public static class FixedSpaceIndenter extends NopIndenter {
        public static final FixedSpaceIndenter instance = new FixedSpaceIndenter();
    }

    public interface Indenter {
    }

    public static class NopIndenter implements Indenter, Serializable {
        public static final NopIndenter instance = new NopIndenter();
    }

    public static class Lf2SpacesIndenter extends NopIndenter {
        public static final char[] SPACES;
        public static final String SYS_LF;
        public static final Lf2SpacesIndenter instance = new Lf2SpacesIndenter();

        static {
            String str;
            try {
                str = System.getProperty("line.separator");
            } catch (Throwable unused) {
                str = null;
            }
            if (str == null) {
                str = LogCatCollector.NEWLINE;
            }
            SYS_LF = str;
            char[] cArr = new char[64];
            SPACES = cArr;
            Arrays.fill(cArr, ' ');
        }
    }

    public DefaultPrettyPrinter() {
        SerializedString serializedString = DEFAULT_ROOT_VALUE_SEPARATOR;
        this._arrayIndenter = FixedSpaceIndenter.instance;
        this._objectIndenter = Lf2SpacesIndenter.instance;
        this._spacesInObjectEntries = true;
        this._nesting = 0;
        this._rootSeparator = serializedString;
    }
}
