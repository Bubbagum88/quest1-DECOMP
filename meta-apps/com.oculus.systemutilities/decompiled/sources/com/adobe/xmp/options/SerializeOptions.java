package com.adobe.xmp.options;

import com.adobe.xmp.XMPException;

/* loaded from: classes.dex */
public final class SerializeOptions extends Options {
    public static final int ENCODE_UTF16BE = 2;
    public static final int ENCODE_UTF16LE = 3;
    public static final int ENCODE_UTF8 = 0;
    private static final int ENCODING_MASK = 3;
    public static final int EXACT_PACKET_LENGTH = 512;
    public static final int INCLUDE_THUMBNAIL_PAD = 256;
    private static final int LITTLEENDIAN_BIT = 1;
    public static final int OMIT_PACKET_WRAPPER = 16;
    public static final int READONLY_PACKET = 32;
    public static final int SORT = 4096;
    public static final int USE_COMPACT_FORMAT = 64;
    private static final int UTF16_BIT = 2;
    private int baseIndent;
    private String indent;
    private String newline;
    private boolean omitVersionAttribute;
    private int padding;

    @Override // com.adobe.xmp.options.Options
    protected final String defineOptionName(int i) {
        if (i == 16) {
            return "OMIT_PACKET_WRAPPER";
        }
        if (i == 32) {
            return "READONLY_PACKET";
        }
        if (i == 64) {
            return "USE_COMPACT_FORMAT";
        }
        if (i == 256) {
            return "INCLUDE_THUMBNAIL_PAD";
        }
        if (i == 512) {
            return "EXACT_PACKET_LENGTH";
        }
        if (i != 4096) {
            return null;
        }
        return "NORMALIZED";
    }

    @Override // com.adobe.xmp.options.Options
    protected final int getValidOptions() {
        return 4976;
    }

    public SerializeOptions() {
        this.padding = 2048;
        this.newline = "\n";
        this.indent = "  ";
        this.baseIndent = 0;
        this.omitVersionAttribute = false;
    }

    public SerializeOptions(int i) throws XMPException {
        super(i);
        this.padding = 2048;
        this.newline = "\n";
        this.indent = "  ";
        this.baseIndent = 0;
        this.omitVersionAttribute = false;
    }

    public final boolean getOmitPacketWrapper() {
        return getOption(16);
    }

    public final SerializeOptions setOmitPacketWrapper(boolean z) {
        setOption(16, z);
        return this;
    }

    public final boolean getReadOnlyPacket() {
        return getOption(32);
    }

    public final SerializeOptions setReadOnlyPacket(boolean z) {
        setOption(32, z);
        return this;
    }

    public final boolean getUseCompactFormat() {
        return getOption(64);
    }

    public final SerializeOptions setUseCompactFormat(boolean z) {
        setOption(64, z);
        return this;
    }

    public final boolean getIncludeThumbnailPad() {
        return getOption(256);
    }

    public final SerializeOptions setIncludeThumbnailPad(boolean z) {
        setOption(256, z);
        return this;
    }

    public final boolean getExactPacketLength() {
        return getOption(512);
    }

    public final SerializeOptions setExactPacketLength(boolean z) {
        setOption(512, z);
        return this;
    }

    public final boolean getSort() {
        return getOption(4096);
    }

    public final SerializeOptions setSort(boolean z) {
        setOption(4096, z);
        return this;
    }

    public final boolean getEncodeUTF16BE() {
        return (getOptions() & 3) == 2;
    }

    public final SerializeOptions setEncodeUTF16BE(boolean z) {
        setOption(3, false);
        setOption(2, z);
        return this;
    }

    public final boolean getEncodeUTF16LE() {
        return (getOptions() & 3) == 3;
    }

    public final SerializeOptions setEncodeUTF16LE(boolean z) {
        setOption(3, false);
        setOption(3, z);
        return this;
    }

    public final int getBaseIndent() {
        return this.baseIndent;
    }

    public final SerializeOptions setBaseIndent(int i) {
        this.baseIndent = i;
        return this;
    }

    public final String getIndent() {
        return this.indent;
    }

    public final SerializeOptions setIndent(String str) {
        this.indent = str;
        return this;
    }

    public final String getNewline() {
        return this.newline;
    }

    public final SerializeOptions setNewline(String str) {
        this.newline = str;
        return this;
    }

    public final int getPadding() {
        return this.padding;
    }

    public final SerializeOptions setPadding(int i) {
        this.padding = i;
        return this;
    }

    public final boolean getOmitVersionAttribute() {
        return this.omitVersionAttribute;
    }

    public final String getEncoding() {
        return getEncodeUTF16BE() ? "UTF-16BE" : getEncodeUTF16LE() ? "UTF-16LE" : "UTF-8";
    }

    public final Object clone() throws CloneNotSupportedException {
        try {
            SerializeOptions serializeOptions = new SerializeOptions(getOptions());
            serializeOptions.setBaseIndent(this.baseIndent);
            serializeOptions.setIndent(this.indent);
            serializeOptions.setNewline(this.newline);
            serializeOptions.setPadding(this.padding);
            return serializeOptions;
        } catch (XMPException unused) {
            return null;
        }
    }
}
