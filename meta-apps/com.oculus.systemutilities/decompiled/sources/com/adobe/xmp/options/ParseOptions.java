package com.adobe.xmp.options;

/* loaded from: classes.dex */
public final class ParseOptions extends Options {
    public static final int ACCEPT_LATIN_1 = 16;
    public static final int FIX_CONTROL_CHARS = 8;
    public static final int OMIT_NORMALIZATION = 32;
    public static final int REQUIRE_XMP_META = 1;
    public static final int STRICT_ALIASING = 4;

    @Override // com.adobe.xmp.options.Options
    protected final String defineOptionName(int i) {
        if (i == 1) {
            return "REQUIRE_XMP_META";
        }
        if (i == 4) {
            return "STRICT_ALIASING";
        }
        if (i == 8) {
            return "FIX_CONTROL_CHARS";
        }
        if (i == 16) {
            return "ACCEPT_LATIN_1";
        }
        if (i != 32) {
            return null;
        }
        return "OMIT_NORMALIZATION";
    }

    @Override // com.adobe.xmp.options.Options
    protected final int getValidOptions() {
        return 61;
    }

    public ParseOptions() {
        setOption(24, true);
    }

    public final boolean getRequireXMPMeta() {
        return getOption(1);
    }

    public final ParseOptions setRequireXMPMeta(boolean z) {
        setOption(1, z);
        return this;
    }

    public final boolean getStrictAliasing() {
        return getOption(4);
    }

    public final ParseOptions setStrictAliasing(boolean z) {
        setOption(4, z);
        return this;
    }

    public final boolean getFixControlChars() {
        return getOption(8);
    }

    public final ParseOptions setFixControlChars(boolean z) {
        setOption(8, z);
        return this;
    }

    public final boolean getAcceptLatin1() {
        return getOption(16);
    }

    public final ParseOptions setOmitNormalization(boolean z) {
        setOption(32, z);
        return this;
    }

    public final boolean getOmitNormalization() {
        return getOption(32);
    }

    public final ParseOptions setAcceptLatin1(boolean z) {
        setOption(16, z);
        return this;
    }
}
