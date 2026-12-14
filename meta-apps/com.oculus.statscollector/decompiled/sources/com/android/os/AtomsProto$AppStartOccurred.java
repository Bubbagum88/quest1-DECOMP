package com.android.os;

import android.app.AppTransitionReasonEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AppStartOccurred extends GeneratedMessageLite<AtomsProto$AppStartOccurred, Builder> implements AtomsProto$AppStartOccurredOrBuilder {
    private static final AtomsProto$AppStartOccurred DEFAULT_INSTANCE = new AtomsProto$AppStartOccurred();
    private static volatile Parser<AtomsProto$AppStartOccurred> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String pkgName_ = "";
    private int type_ = 0;
    private String activityName_ = "";
    private String callingPkgName_ = "";
    private boolean isInstantApp_ = false;
    private long activityStartMillis_ = 0;
    private int reason_ = 0;
    private int transitionDelayMillis_ = 0;
    private int startingWindowDelayMillis_ = 0;
    private int bindApplicationDelayMillis_ = 0;
    private int windowsDrawnDelayMillis_ = 0;
    private String launchToken_ = "";
    private int packageOptimizationCompilationFilter_ = 0;
    private int packageOptimizationCompilationReason_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppStartOccurred, Builder> implements AtomsProto$AppStartOccurredOrBuilder {
        private Builder() {
            super(AtomsProto$AppStartOccurred.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum TransitionType implements Internal.EnumLite {
        UNKNOWN(0),
        WARM(1),
        HOT(2),
        COLD(3);

        private static final Internal.EnumLiteMap<TransitionType> internalValueMap = new Internal.EnumLiteMap<TransitionType>() { // from class: com.android.os.AtomsProto.AppStartOccurred.TransitionType.1
        };
        private final int value;

        TransitionType(int i) {
            this.value = i;
        }

        public static TransitionType forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return WARM;
            }
            if (i == 2) {
                return HOT;
            }
            if (i != 3) {
                return null;
            }
            return COLD;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppStartOccurred() {
    }

    public static Parser<AtomsProto$AppStartOccurred> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppStartOccurred();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppStartOccurred atomsProto$AppStartOccurred = (AtomsProto$AppStartOccurred) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$AppStartOccurred.hasUid(), atomsProto$AppStartOccurred.uid_);
                this.pkgName_ = visitor.visitString(hasPkgName(), this.pkgName_, atomsProto$AppStartOccurred.hasPkgName(), atomsProto$AppStartOccurred.pkgName_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$AppStartOccurred.hasType(), atomsProto$AppStartOccurred.type_);
                this.activityName_ = visitor.visitString(hasActivityName(), this.activityName_, atomsProto$AppStartOccurred.hasActivityName(), atomsProto$AppStartOccurred.activityName_);
                this.callingPkgName_ = visitor.visitString(hasCallingPkgName(), this.callingPkgName_, atomsProto$AppStartOccurred.hasCallingPkgName(), atomsProto$AppStartOccurred.callingPkgName_);
                this.isInstantApp_ = visitor.visitBoolean(hasIsInstantApp(), this.isInstantApp_, atomsProto$AppStartOccurred.hasIsInstantApp(), atomsProto$AppStartOccurred.isInstantApp_);
                this.activityStartMillis_ = visitor.visitLong(hasActivityStartMillis(), this.activityStartMillis_, atomsProto$AppStartOccurred.hasActivityStartMillis(), atomsProto$AppStartOccurred.activityStartMillis_);
                this.reason_ = visitor.visitInt(hasReason(), this.reason_, atomsProto$AppStartOccurred.hasReason(), atomsProto$AppStartOccurred.reason_);
                this.transitionDelayMillis_ = visitor.visitInt(hasTransitionDelayMillis(), this.transitionDelayMillis_, atomsProto$AppStartOccurred.hasTransitionDelayMillis(), atomsProto$AppStartOccurred.transitionDelayMillis_);
                this.startingWindowDelayMillis_ = visitor.visitInt(hasStartingWindowDelayMillis(), this.startingWindowDelayMillis_, atomsProto$AppStartOccurred.hasStartingWindowDelayMillis(), atomsProto$AppStartOccurred.startingWindowDelayMillis_);
                this.bindApplicationDelayMillis_ = visitor.visitInt(hasBindApplicationDelayMillis(), this.bindApplicationDelayMillis_, atomsProto$AppStartOccurred.hasBindApplicationDelayMillis(), atomsProto$AppStartOccurred.bindApplicationDelayMillis_);
                this.windowsDrawnDelayMillis_ = visitor.visitInt(hasWindowsDrawnDelayMillis(), this.windowsDrawnDelayMillis_, atomsProto$AppStartOccurred.hasWindowsDrawnDelayMillis(), atomsProto$AppStartOccurred.windowsDrawnDelayMillis_);
                this.launchToken_ = visitor.visitString(hasLaunchToken(), this.launchToken_, atomsProto$AppStartOccurred.hasLaunchToken(), atomsProto$AppStartOccurred.launchToken_);
                this.packageOptimizationCompilationFilter_ = visitor.visitInt(hasPackageOptimizationCompilationFilter(), this.packageOptimizationCompilationFilter_, atomsProto$AppStartOccurred.hasPackageOptimizationCompilationFilter(), atomsProto$AppStartOccurred.packageOptimizationCompilationFilter_);
                this.packageOptimizationCompilationReason_ = visitor.visitInt(hasPackageOptimizationCompilationReason(), this.packageOptimizationCompilationReason_, atomsProto$AppStartOccurred.hasPackageOptimizationCompilationReason(), atomsProto$AppStartOccurred.packageOptimizationCompilationReason_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppStartOccurred.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                z = true;
                            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                                this.bitField0_ |= 1;
                                this.uid_ = codedInputStream.readInt32();
                            case 18:
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.pkgName_ = readString;
                            case 24:
                                int readEnum = codedInputStream.readEnum();
                                if (TransitionType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.type_ = readEnum;
                                }
                            case 34:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ = 8 | this.bitField0_;
                                this.activityName_ = readString2;
                            case 42:
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.callingPkgName_ = readString3;
                            case 48:
                                this.bitField0_ |= 32;
                                this.isInstantApp_ = codedInputStream.readBool();
                            case 56:
                                this.bitField0_ |= 64;
                                this.activityStartMillis_ = codedInputStream.readInt64();
                            case 64:
                                int readEnum2 = codedInputStream.readEnum();
                                if (AppTransitionReasonEnum.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(8, readEnum2);
                                } else {
                                    this.bitField0_ |= 128;
                                    this.reason_ = readEnum2;
                                }
                            case 72:
                                this.bitField0_ |= 256;
                                this.transitionDelayMillis_ = codedInputStream.readInt32();
                            case 80:
                                this.bitField0_ |= 512;
                                this.startingWindowDelayMillis_ = codedInputStream.readInt32();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.bindApplicationDelayMillis_ = codedInputStream.readInt32();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.windowsDrawnDelayMillis_ = codedInputStream.readInt32();
                            case 106:
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 4096;
                                this.launchToken_ = readString4;
                            case 112:
                                this.bitField0_ |= 8192;
                                this.packageOptimizationCompilationFilter_ = codedInputStream.readInt32();
                            case 120:
                                this.bitField0_ |= 16384;
                                this.packageOptimizationCompilationReason_ = codedInputStream.readInt32();
                            default:
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                    z = true;
                                }
                        }
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$AppStartOccurred.class) {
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

    public String getActivityName() {
        return this.activityName_;
    }

    public String getCallingPkgName() {
        return this.callingPkgName_;
    }

    public String getLaunchToken() {
        return this.launchToken_;
    }

    public String getPkgName() {
        return this.pkgName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getPkgName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeEnumSize(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getActivityName());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeStringSize(5, getCallingPkgName());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeBoolSize(6, this.isInstantApp_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.activityStartMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeEnumSize(8, this.reason_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt32Size(9, this.transitionDelayMillis_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt32Size(10, this.startingWindowDelayMillis_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt32Size(11, this.bindApplicationDelayMillis_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt32Size += CodedOutputStream.computeInt32Size(12, this.windowsDrawnDelayMillis_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt32Size += CodedOutputStream.computeStringSize(13, getLaunchToken());
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeInt32Size += CodedOutputStream.computeInt32Size(14, this.packageOptimizationCompilationFilter_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeInt32Size += CodedOutputStream.computeInt32Size(15, this.packageOptimizationCompilationReason_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasActivityName() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasActivityStartMillis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasBindApplicationDelayMillis() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasCallingPkgName() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasIsInstantApp() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasLaunchToken() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasPackageOptimizationCompilationFilter() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasPackageOptimizationCompilationReason() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasPkgName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasReason() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasStartingWindowDelayMillis() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasTransitionDelayMillis() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasType() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasWindowsDrawnDelayMillis() {
        return (this.bitField0_ & 2048) == 2048;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getPkgName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.type_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getActivityName());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getCallingPkgName());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(6, this.isInstantApp_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.activityStartMillis_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeEnum(8, this.reason_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.transitionDelayMillis_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.startingWindowDelayMillis_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.bindApplicationDelayMillis_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(12, this.windowsDrawnDelayMillis_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeString(13, getLaunchToken());
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt32(14, this.packageOptimizationCompilationFilter_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt32(15, this.packageOptimizationCompilationReason_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
