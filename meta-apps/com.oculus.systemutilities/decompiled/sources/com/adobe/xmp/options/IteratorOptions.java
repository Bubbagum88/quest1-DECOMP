package com.adobe.xmp.options;

/* loaded from: classes.dex */
public final class IteratorOptions extends Options {
    public static final int INCLUDE_ALIASES = 2048;
    public static final int JUST_CHILDREN = 256;
    public static final int JUST_LEAFNAME = 1024;
    public static final int JUST_LEAFNODES = 512;
    public static final int OMIT_QUALIFIERS = 4096;

    @Override // com.adobe.xmp.options.Options
    protected final String defineOptionName(int i) {
        if (i == 256) {
            return "JUST_CHILDREN";
        }
        if (i == 512) {
            return "JUST_LEAFNODES";
        }
        if (i == 1024) {
            return "JUST_LEAFNAME";
        }
        if (i != 4096) {
            return null;
        }
        return "OMIT_QUALIFIERS";
    }

    @Override // com.adobe.xmp.options.Options
    protected final int getValidOptions() {
        return 5888;
    }

    public final boolean isJustChildren() {
        return getOption(256);
    }

    public final boolean isJustLeafname() {
        return getOption(1024);
    }

    public final boolean isJustLeafnodes() {
        return getOption(512);
    }

    public final boolean isOmitQualifiers() {
        return getOption(4096);
    }

    public final IteratorOptions setJustChildren(boolean z) {
        setOption(256, z);
        return this;
    }

    public final IteratorOptions setJustLeafname(boolean z) {
        setOption(1024, z);
        return this;
    }

    public final IteratorOptions setJustLeafnodes(boolean z) {
        setOption(512, z);
        return this;
    }

    public final IteratorOptions setOmitQualifiers(boolean z) {
        setOption(4096, z);
        return this;
    }
}
