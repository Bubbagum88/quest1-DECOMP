package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ResourceConfigurationChanged extends GeneratedMessageLite<AtomsProto$ResourceConfigurationChanged, Builder> implements AtomsProto$ResourceConfigurationChangedOrBuilder {
    private static final AtomsProto$ResourceConfigurationChanged DEFAULT_INSTANCE = new AtomsProto$ResourceConfigurationChanged();
    private static volatile Parser<AtomsProto$ResourceConfigurationChanged> PARSER;
    private int bitField0_;
    private int colorMode_ = 0;
    private int densityDpi_ = 0;
    private float fontScale_ = 0.0f;
    private int hardKeyboardHidden_ = 0;
    private int keyboard_ = 0;
    private int keyboardHidden_ = 0;
    private int mcc_ = 0;
    private int mnc_ = 0;
    private int navigation_ = 0;
    private int navigationHidden_ = 0;
    private int orientation_ = 0;
    private int screenHeightDp_ = 0;
    private int screenLayout_ = 0;
    private int screenWidthDp_ = 0;
    private int smallestScreenWidthDp_ = 0;
    private int touchscreen_ = 0;
    private int uiMode_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ResourceConfigurationChanged, Builder> implements AtomsProto$ResourceConfigurationChangedOrBuilder {
        private Builder() {
            super(AtomsProto$ResourceConfigurationChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ResourceConfigurationChanged() {
    }

    public static Parser<AtomsProto$ResourceConfigurationChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ResourceConfigurationChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ResourceConfigurationChanged atomsProto$ResourceConfigurationChanged = (AtomsProto$ResourceConfigurationChanged) obj2;
                this.colorMode_ = visitor.visitInt(hasColorMode(), this.colorMode_, atomsProto$ResourceConfigurationChanged.hasColorMode(), atomsProto$ResourceConfigurationChanged.colorMode_);
                this.densityDpi_ = visitor.visitInt(hasDensityDpi(), this.densityDpi_, atomsProto$ResourceConfigurationChanged.hasDensityDpi(), atomsProto$ResourceConfigurationChanged.densityDpi_);
                this.fontScale_ = visitor.visitFloat(hasFontScale(), this.fontScale_, atomsProto$ResourceConfigurationChanged.hasFontScale(), atomsProto$ResourceConfigurationChanged.fontScale_);
                this.hardKeyboardHidden_ = visitor.visitInt(hasHardKeyboardHidden(), this.hardKeyboardHidden_, atomsProto$ResourceConfigurationChanged.hasHardKeyboardHidden(), atomsProto$ResourceConfigurationChanged.hardKeyboardHidden_);
                this.keyboard_ = visitor.visitInt(hasKeyboard(), this.keyboard_, atomsProto$ResourceConfigurationChanged.hasKeyboard(), atomsProto$ResourceConfigurationChanged.keyboard_);
                this.keyboardHidden_ = visitor.visitInt(hasKeyboardHidden(), this.keyboardHidden_, atomsProto$ResourceConfigurationChanged.hasKeyboardHidden(), atomsProto$ResourceConfigurationChanged.keyboardHidden_);
                this.mcc_ = visitor.visitInt(hasMcc(), this.mcc_, atomsProto$ResourceConfigurationChanged.hasMcc(), atomsProto$ResourceConfigurationChanged.mcc_);
                this.mnc_ = visitor.visitInt(hasMnc(), this.mnc_, atomsProto$ResourceConfigurationChanged.hasMnc(), atomsProto$ResourceConfigurationChanged.mnc_);
                this.navigation_ = visitor.visitInt(hasNavigation(), this.navigation_, atomsProto$ResourceConfigurationChanged.hasNavigation(), atomsProto$ResourceConfigurationChanged.navigation_);
                this.navigationHidden_ = visitor.visitInt(hasNavigationHidden(), this.navigationHidden_, atomsProto$ResourceConfigurationChanged.hasNavigationHidden(), atomsProto$ResourceConfigurationChanged.navigationHidden_);
                this.orientation_ = visitor.visitInt(hasOrientation(), this.orientation_, atomsProto$ResourceConfigurationChanged.hasOrientation(), atomsProto$ResourceConfigurationChanged.orientation_);
                this.screenHeightDp_ = visitor.visitInt(hasScreenHeightDp(), this.screenHeightDp_, atomsProto$ResourceConfigurationChanged.hasScreenHeightDp(), atomsProto$ResourceConfigurationChanged.screenHeightDp_);
                this.screenLayout_ = visitor.visitInt(hasScreenLayout(), this.screenLayout_, atomsProto$ResourceConfigurationChanged.hasScreenLayout(), atomsProto$ResourceConfigurationChanged.screenLayout_);
                this.screenWidthDp_ = visitor.visitInt(hasScreenWidthDp(), this.screenWidthDp_, atomsProto$ResourceConfigurationChanged.hasScreenWidthDp(), atomsProto$ResourceConfigurationChanged.screenWidthDp_);
                this.smallestScreenWidthDp_ = visitor.visitInt(hasSmallestScreenWidthDp(), this.smallestScreenWidthDp_, atomsProto$ResourceConfigurationChanged.hasSmallestScreenWidthDp(), atomsProto$ResourceConfigurationChanged.smallestScreenWidthDp_);
                this.touchscreen_ = visitor.visitInt(hasTouchscreen(), this.touchscreen_, atomsProto$ResourceConfigurationChanged.hasTouchscreen(), atomsProto$ResourceConfigurationChanged.touchscreen_);
                this.uiMode_ = visitor.visitInt(hasUiMode(), this.uiMode_, atomsProto$ResourceConfigurationChanged.hasUiMode(), atomsProto$ResourceConfigurationChanged.uiMode_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ResourceConfigurationChanged.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            switch (readTag) {
                                case 0:
                                    z = true;
                                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                    this.bitField0_ |= 1;
                                    this.colorMode_ = codedInputStream.readInt32();
                                case 16:
                                    this.bitField0_ |= 2;
                                    this.densityDpi_ = codedInputStream.readInt32();
                                case 29:
                                    this.bitField0_ |= 4;
                                    this.fontScale_ = codedInputStream.readFloat();
                                case 32:
                                    this.bitField0_ |= 8;
                                    this.hardKeyboardHidden_ = codedInputStream.readInt32();
                                case 40:
                                    this.bitField0_ |= 16;
                                    this.keyboard_ = codedInputStream.readInt32();
                                case 48:
                                    this.bitField0_ |= 32;
                                    this.keyboardHidden_ = codedInputStream.readInt32();
                                case 56:
                                    this.bitField0_ |= 64;
                                    this.mcc_ = codedInputStream.readInt32();
                                case 64:
                                    this.bitField0_ |= 128;
                                    this.mnc_ = codedInputStream.readInt32();
                                case 72:
                                    this.bitField0_ |= 256;
                                    this.navigation_ = codedInputStream.readInt32();
                                case 80:
                                    this.bitField0_ |= 512;
                                    this.navigationHidden_ = codedInputStream.readInt32();
                                case 88:
                                    this.bitField0_ |= 1024;
                                    this.orientation_ = codedInputStream.readInt32();
                                case 96:
                                    this.bitField0_ |= 2048;
                                    this.screenHeightDp_ = codedInputStream.readInt32();
                                case 104:
                                    this.bitField0_ |= 4096;
                                    this.screenLayout_ = codedInputStream.readInt32();
                                case 112:
                                    this.bitField0_ |= 8192;
                                    this.screenWidthDp_ = codedInputStream.readInt32();
                                case 120:
                                    this.bitField0_ |= 16384;
                                    this.smallestScreenWidthDp_ = codedInputStream.readInt32();
                                case 128:
                                    this.bitField0_ |= 32768;
                                    this.touchscreen_ = codedInputStream.readInt32();
                                case 136:
                                    this.bitField0_ |= 65536;
                                    this.uiMode_ = codedInputStream.readInt32();
                                default:
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                        z = true;
                                    }
                            }
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$ResourceConfigurationChanged.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.colorMode_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeInt32Size(2, this.densityDpi_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeFloatSize(3, this.fontScale_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.hardKeyboardHidden_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt32Size(5, this.keyboard_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt32Size(6, this.keyboardHidden_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt32Size(7, this.mcc_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt32Size(8, this.mnc_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt32Size(9, this.navigation_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt32Size(10, this.navigationHidden_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt32Size(11, this.orientation_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt32Size += CodedOutputStream.computeInt32Size(12, this.screenHeightDp_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt32Size += CodedOutputStream.computeInt32Size(13, this.screenLayout_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeInt32Size += CodedOutputStream.computeInt32Size(14, this.screenWidthDp_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeInt32Size += CodedOutputStream.computeInt32Size(15, this.smallestScreenWidthDp_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeInt32Size += CodedOutputStream.computeInt32Size(16, this.touchscreen_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            computeInt32Size += CodedOutputStream.computeInt32Size(17, this.uiMode_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasColorMode() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasDensityDpi() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasFontScale() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasHardKeyboardHidden() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasKeyboard() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasKeyboardHidden() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasMcc() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasMnc() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasNavigation() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasNavigationHidden() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasOrientation() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasScreenHeightDp() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasScreenLayout() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasScreenWidthDp() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasSmallestScreenWidthDp() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasTouchscreen() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public boolean hasUiMode() {
        return (this.bitField0_ & 65536) == 65536;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.colorMode_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.densityDpi_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeFloat(3, this.fontScale_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.hardKeyboardHidden_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.keyboard_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.keyboardHidden_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.mcc_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.mnc_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.navigation_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.navigationHidden_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.orientation_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(12, this.screenHeightDp_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt32(13, this.screenLayout_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt32(14, this.screenWidthDp_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt32(15, this.smallestScreenWidthDp_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeInt32(16, this.touchscreen_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeInt32(17, this.uiMode_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
