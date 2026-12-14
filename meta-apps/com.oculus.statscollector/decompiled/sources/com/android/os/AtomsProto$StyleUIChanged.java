package com.android.os;

import android.stats.style.Action;
import android.stats.style.LocationPreference;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$StyleUIChanged extends GeneratedMessageLite<AtomsProto$StyleUIChanged, Builder> implements AtomsProto$StyleUIChangedOrBuilder {
    private static final AtomsProto$StyleUIChanged DEFAULT_INSTANCE = new AtomsProto$StyleUIChanged();
    private static volatile Parser<AtomsProto$StyleUIChanged> PARSER;
    private int bitField0_;
    private int action_ = 0;
    private int colorPackageHash_ = 0;
    private int fontPackageHash_ = 0;
    private int shapePackageHash_ = 0;
    private int clockPackageHash_ = 0;
    private int launcherGrid_ = 0;
    private int wallpaperCategoryHash_ = 0;
    private int wallpaperIdHash_ = 0;
    private int colorPreference_ = 0;
    private int locationPreference_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$StyleUIChanged, Builder> implements AtomsProto$StyleUIChangedOrBuilder {
        private Builder() {
            super(AtomsProto$StyleUIChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$StyleUIChanged() {
    }

    public static Parser<AtomsProto$StyleUIChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$StyleUIChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$StyleUIChanged atomsProto$StyleUIChanged = (AtomsProto$StyleUIChanged) obj2;
                this.action_ = visitor.visitInt(hasAction(), this.action_, atomsProto$StyleUIChanged.hasAction(), atomsProto$StyleUIChanged.action_);
                this.colorPackageHash_ = visitor.visitInt(hasColorPackageHash(), this.colorPackageHash_, atomsProto$StyleUIChanged.hasColorPackageHash(), atomsProto$StyleUIChanged.colorPackageHash_);
                this.fontPackageHash_ = visitor.visitInt(hasFontPackageHash(), this.fontPackageHash_, atomsProto$StyleUIChanged.hasFontPackageHash(), atomsProto$StyleUIChanged.fontPackageHash_);
                this.shapePackageHash_ = visitor.visitInt(hasShapePackageHash(), this.shapePackageHash_, atomsProto$StyleUIChanged.hasShapePackageHash(), atomsProto$StyleUIChanged.shapePackageHash_);
                this.clockPackageHash_ = visitor.visitInt(hasClockPackageHash(), this.clockPackageHash_, atomsProto$StyleUIChanged.hasClockPackageHash(), atomsProto$StyleUIChanged.clockPackageHash_);
                this.launcherGrid_ = visitor.visitInt(hasLauncherGrid(), this.launcherGrid_, atomsProto$StyleUIChanged.hasLauncherGrid(), atomsProto$StyleUIChanged.launcherGrid_);
                this.wallpaperCategoryHash_ = visitor.visitInt(hasWallpaperCategoryHash(), this.wallpaperCategoryHash_, atomsProto$StyleUIChanged.hasWallpaperCategoryHash(), atomsProto$StyleUIChanged.wallpaperCategoryHash_);
                this.wallpaperIdHash_ = visitor.visitInt(hasWallpaperIdHash(), this.wallpaperIdHash_, atomsProto$StyleUIChanged.hasWallpaperIdHash(), atomsProto$StyleUIChanged.wallpaperIdHash_);
                this.colorPreference_ = visitor.visitInt(hasColorPreference(), this.colorPreference_, atomsProto$StyleUIChanged.hasColorPreference(), atomsProto$StyleUIChanged.colorPreference_);
                this.locationPreference_ = visitor.visitInt(hasLocationPreference(), this.locationPreference_, atomsProto$StyleUIChanged.hasLocationPreference(), atomsProto$StyleUIChanged.locationPreference_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$StyleUIChanged.bitField0_;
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
                                    int readEnum = codedInputStream.readEnum();
                                    if (Action.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.action_ = readEnum;
                                    }
                                case 16:
                                    this.bitField0_ |= 2;
                                    this.colorPackageHash_ = codedInputStream.readInt32();
                                case 24:
                                    this.bitField0_ |= 4;
                                    this.fontPackageHash_ = codedInputStream.readInt32();
                                case 32:
                                    this.bitField0_ |= 8;
                                    this.shapePackageHash_ = codedInputStream.readInt32();
                                case 40:
                                    this.bitField0_ |= 16;
                                    this.clockPackageHash_ = codedInputStream.readInt32();
                                case 48:
                                    this.bitField0_ |= 32;
                                    this.launcherGrid_ = codedInputStream.readInt32();
                                case 56:
                                    this.bitField0_ |= 64;
                                    this.wallpaperCategoryHash_ = codedInputStream.readInt32();
                                case 64:
                                    this.bitField0_ |= 128;
                                    this.wallpaperIdHash_ = codedInputStream.readInt32();
                                case 72:
                                    this.bitField0_ |= 256;
                                    this.colorPreference_ = codedInputStream.readInt32();
                                case 80:
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (LocationPreference.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(10, readEnum2);
                                    } else {
                                        this.bitField0_ |= 512;
                                        this.locationPreference_ = readEnum2;
                                    }
                                default:
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                        z = true;
                                    }
                            }
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$StyleUIChanged.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.action_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.colorPackageHash_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.fontPackageHash_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeInt32Size(4, this.shapePackageHash_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeInt32Size(5, this.clockPackageHash_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeInt32Size(6, this.launcherGrid_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeInt32Size(7, this.wallpaperCategoryHash_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeInt32Size(8, this.wallpaperIdHash_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeEnumSize += CodedOutputStream.computeInt32Size(9, this.colorPreference_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeEnumSize += CodedOutputStream.computeEnumSize(10, this.locationPreference_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAction() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasClockPackageHash() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasColorPackageHash() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasColorPreference() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasFontPackageHash() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasLauncherGrid() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasLocationPreference() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasShapePackageHash() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasWallpaperCategoryHash() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasWallpaperIdHash() {
        return (this.bitField0_ & 128) == 128;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.action_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.colorPackageHash_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.fontPackageHash_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.shapePackageHash_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.clockPackageHash_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.launcherGrid_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.wallpaperCategoryHash_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.wallpaperIdHash_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.colorPreference_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeEnum(10, this.locationPreference_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
