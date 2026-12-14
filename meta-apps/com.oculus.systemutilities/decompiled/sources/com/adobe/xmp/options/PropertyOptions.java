package com.adobe.xmp.options;

import com.adobe.xmp.XMPError;
import com.adobe.xmp.XMPException;

/* loaded from: classes.dex */
public final class PropertyOptions extends Options {
    public static final int ARRAY = 512;
    public static final int ARRAY_ALTERNATE = 2048;
    public static final int ARRAY_ALT_TEXT = 4096;
    public static final int ARRAY_ORDERED = 1024;
    public static final int DELETE_EXISTING = 536870912;
    public static final int HAS_LANGUAGE = 64;
    public static final int HAS_QUALIFIERS = 16;
    public static final int HAS_TYPE = 128;
    public static final int NO_OPTIONS = 0;
    public static final int QUALIFIER = 32;
    public static final int SCHEMA_NODE = Integer.MIN_VALUE;
    public static final int STRUCT = 256;
    public static final int URI = 2;

    @Override // com.adobe.xmp.options.Options
    protected final String defineOptionName(int i) {
        switch (i) {
            case Integer.MIN_VALUE:
                return "SCHEMA_NODE";
            case 2:
                return "URI";
            case 16:
                return "HAS_QUALIFIER";
            case 32:
                return "QUALIFIER";
            case 64:
                return "HAS_LANGUAGE";
            case HAS_TYPE /* 128 */:
                return "HAS_TYPE";
            case 256:
                return "STRUCT";
            case 512:
                return "ARRAY";
            case 1024:
                return "ARRAY_ORDERED";
            case 2048:
                return "ARRAY_ALTERNATE";
            case 4096:
                return "ARRAY_ALT_TEXT";
            default:
                return null;
        }
    }

    @Override // com.adobe.xmp.options.Options
    protected final int getValidOptions() {
        return -2147475470;
    }

    public PropertyOptions() {
    }

    public PropertyOptions(int i) throws XMPException {
        super(i);
    }

    public final boolean isURI() {
        return getOption(2);
    }

    public final PropertyOptions setURI(boolean z) {
        setOption(2, z);
        return this;
    }

    public final boolean getHasQualifiers() {
        return getOption(16);
    }

    public final PropertyOptions setHasQualifiers(boolean z) {
        setOption(16, z);
        return this;
    }

    public final boolean isQualifier() {
        return getOption(32);
    }

    public final PropertyOptions setQualifier(boolean z) {
        setOption(32, z);
        return this;
    }

    public final boolean getHasLanguage() {
        return getOption(64);
    }

    public final PropertyOptions setHasLanguage(boolean z) {
        setOption(64, z);
        return this;
    }

    public final boolean getHasType() {
        return getOption(HAS_TYPE);
    }

    public final PropertyOptions setHasType(boolean z) {
        setOption(HAS_TYPE, z);
        return this;
    }

    public final boolean isStruct() {
        return getOption(256);
    }

    public final PropertyOptions setStruct(boolean z) {
        setOption(256, z);
        return this;
    }

    public final boolean isArray() {
        return getOption(512);
    }

    public final PropertyOptions setArray(boolean z) {
        setOption(512, z);
        return this;
    }

    public final boolean isArrayOrdered() {
        return getOption(1024);
    }

    public final PropertyOptions setArrayOrdered(boolean z) {
        setOption(1024, z);
        return this;
    }

    public final boolean isArrayAlternate() {
        return getOption(2048);
    }

    public final PropertyOptions setArrayAlternate(boolean z) {
        setOption(2048, z);
        return this;
    }

    public final boolean isArrayAltText() {
        return getOption(4096);
    }

    public final PropertyOptions setArrayAltText(boolean z) {
        setOption(4096, z);
        return this;
    }

    public final boolean isSchemaNode() {
        return getOption(Integer.MIN_VALUE);
    }

    public final PropertyOptions setSchemaNode(boolean z) {
        setOption(Integer.MIN_VALUE, z);
        return this;
    }

    public final boolean isCompositeProperty() {
        return (getOptions() & 768) > 0;
    }

    public final boolean isSimple() {
        return (getOptions() & 768) == 0;
    }

    public final boolean equalArrayTypes(PropertyOptions propertyOptions) {
        return isArray() == propertyOptions.isArray() && isArrayOrdered() == propertyOptions.isArrayOrdered() && isArrayAlternate() == propertyOptions.isArrayAlternate() && isArrayAltText() == propertyOptions.isArrayAltText();
    }

    public final void mergeWith(PropertyOptions propertyOptions) throws XMPException {
        if (propertyOptions != null) {
            setOptions(propertyOptions.getOptions() | getOptions());
        }
    }

    public final boolean isOnlyArrayOptions() {
        return (getOptions() & (-7681)) == 0;
    }

    @Override // com.adobe.xmp.options.Options
    public final void assertConsistency(int i) throws XMPException {
        if ((i & 256) > 0 && (i & 512) > 0) {
            throw new XMPException("IsStruct and IsArray options are mutually exclusive", XMPError.BADOPTIONS);
        }
        if ((i & 2) > 0 && (i & 768) > 0) {
            throw new XMPException("Structs and arrays can't have \"value\" options", XMPError.BADOPTIONS);
        }
    }
}
