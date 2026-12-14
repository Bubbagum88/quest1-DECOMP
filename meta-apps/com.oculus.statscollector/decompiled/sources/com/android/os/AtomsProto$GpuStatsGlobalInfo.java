package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$GpuStatsGlobalInfo extends GeneratedMessageLite<AtomsProto$GpuStatsGlobalInfo, Builder> implements AtomsProto$GpuStatsGlobalInfoOrBuilder {
    private static final AtomsProto$GpuStatsGlobalInfo DEFAULT_INSTANCE = new AtomsProto$GpuStatsGlobalInfo();
    private static volatile Parser<AtomsProto$GpuStatsGlobalInfo> PARSER;
    private int bitField0_;
    private String driverPackageName_ = "";
    private String driverVersionName_ = "";
    private long driverVersionCode_ = 0;
    private long driverBuildTime_ = 0;
    private long glLoadingCount_ = 0;
    private long glLoadingFailureCount_ = 0;
    private long vkLoadingCount_ = 0;
    private long vkLoadingFailureCount_ = 0;
    private int vulkanVersion_ = 0;
    private int cpuVulkanVersion_ = 0;
    private int glesVersion_ = 0;
    private long angleLoadingCount_ = 0;
    private long angleLoadingFailureCount_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$GpuStatsGlobalInfo, Builder> implements AtomsProto$GpuStatsGlobalInfoOrBuilder {
        private Builder() {
            super(AtomsProto$GpuStatsGlobalInfo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$GpuStatsGlobalInfo() {
    }

    public static Parser<AtomsProto$GpuStatsGlobalInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$GpuStatsGlobalInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$GpuStatsGlobalInfo atomsProto$GpuStatsGlobalInfo = (AtomsProto$GpuStatsGlobalInfo) obj2;
                this.driverPackageName_ = visitor.visitString(hasDriverPackageName(), this.driverPackageName_, atomsProto$GpuStatsGlobalInfo.hasDriverPackageName(), atomsProto$GpuStatsGlobalInfo.driverPackageName_);
                this.driverVersionName_ = visitor.visitString(hasDriverVersionName(), this.driverVersionName_, atomsProto$GpuStatsGlobalInfo.hasDriverVersionName(), atomsProto$GpuStatsGlobalInfo.driverVersionName_);
                this.driverVersionCode_ = visitor.visitLong(hasDriverVersionCode(), this.driverVersionCode_, atomsProto$GpuStatsGlobalInfo.hasDriverVersionCode(), atomsProto$GpuStatsGlobalInfo.driverVersionCode_);
                this.driverBuildTime_ = visitor.visitLong(hasDriverBuildTime(), this.driverBuildTime_, atomsProto$GpuStatsGlobalInfo.hasDriverBuildTime(), atomsProto$GpuStatsGlobalInfo.driverBuildTime_);
                this.glLoadingCount_ = visitor.visitLong(hasGlLoadingCount(), this.glLoadingCount_, atomsProto$GpuStatsGlobalInfo.hasGlLoadingCount(), atomsProto$GpuStatsGlobalInfo.glLoadingCount_);
                this.glLoadingFailureCount_ = visitor.visitLong(hasGlLoadingFailureCount(), this.glLoadingFailureCount_, atomsProto$GpuStatsGlobalInfo.hasGlLoadingFailureCount(), atomsProto$GpuStatsGlobalInfo.glLoadingFailureCount_);
                this.vkLoadingCount_ = visitor.visitLong(hasVkLoadingCount(), this.vkLoadingCount_, atomsProto$GpuStatsGlobalInfo.hasVkLoadingCount(), atomsProto$GpuStatsGlobalInfo.vkLoadingCount_);
                this.vkLoadingFailureCount_ = visitor.visitLong(hasVkLoadingFailureCount(), this.vkLoadingFailureCount_, atomsProto$GpuStatsGlobalInfo.hasVkLoadingFailureCount(), atomsProto$GpuStatsGlobalInfo.vkLoadingFailureCount_);
                this.vulkanVersion_ = visitor.visitInt(hasVulkanVersion(), this.vulkanVersion_, atomsProto$GpuStatsGlobalInfo.hasVulkanVersion(), atomsProto$GpuStatsGlobalInfo.vulkanVersion_);
                this.cpuVulkanVersion_ = visitor.visitInt(hasCpuVulkanVersion(), this.cpuVulkanVersion_, atomsProto$GpuStatsGlobalInfo.hasCpuVulkanVersion(), atomsProto$GpuStatsGlobalInfo.cpuVulkanVersion_);
                this.glesVersion_ = visitor.visitInt(hasGlesVersion(), this.glesVersion_, atomsProto$GpuStatsGlobalInfo.hasGlesVersion(), atomsProto$GpuStatsGlobalInfo.glesVersion_);
                this.angleLoadingCount_ = visitor.visitLong(hasAngleLoadingCount(), this.angleLoadingCount_, atomsProto$GpuStatsGlobalInfo.hasAngleLoadingCount(), atomsProto$GpuStatsGlobalInfo.angleLoadingCount_);
                this.angleLoadingFailureCount_ = visitor.visitLong(hasAngleLoadingFailureCount(), this.angleLoadingFailureCount_, atomsProto$GpuStatsGlobalInfo.hasAngleLoadingFailureCount(), atomsProto$GpuStatsGlobalInfo.angleLoadingFailureCount_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$GpuStatsGlobalInfo.bitField0_;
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
                            case 10:
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.driverPackageName_ = readString;
                            case 18:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.driverVersionName_ = readString2;
                            case 24:
                                this.bitField0_ |= 4;
                                this.driverVersionCode_ = codedInputStream.readInt64();
                            case 32:
                                this.bitField0_ |= 8;
                                this.driverBuildTime_ = codedInputStream.readInt64();
                            case 40:
                                this.bitField0_ |= 16;
                                this.glLoadingCount_ = codedInputStream.readInt64();
                            case 48:
                                this.bitField0_ |= 32;
                                this.glLoadingFailureCount_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.vkLoadingCount_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.vkLoadingFailureCount_ = codedInputStream.readInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.vulkanVersion_ = codedInputStream.readInt32();
                            case 80:
                                this.bitField0_ |= 512;
                                this.cpuVulkanVersion_ = codedInputStream.readInt32();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.glesVersion_ = codedInputStream.readInt32();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.angleLoadingCount_ = codedInputStream.readInt64();
                            case 104:
                                this.bitField0_ |= 4096;
                                this.angleLoadingFailureCount_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$GpuStatsGlobalInfo.class) {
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

    public String getDriverPackageName() {
        return this.driverPackageName_;
    }

    public String getDriverVersionName() {
        return this.driverVersionName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getDriverPackageName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getDriverVersionName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt64Size(3, this.driverVersionCode_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt64Size(4, this.driverBuildTime_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt64Size(5, this.glLoadingCount_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeInt64Size(6, this.glLoadingFailureCount_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt64Size(7, this.vkLoadingCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeInt64Size(8, this.vkLoadingFailureCount_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeInt32Size(9, this.vulkanVersion_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeInt32Size(10, this.cpuVulkanVersion_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeInt32Size(11, this.glesVersion_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeStringSize += CodedOutputStream.computeInt64Size(12, this.angleLoadingCount_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeStringSize += CodedOutputStream.computeInt64Size(13, this.angleLoadingFailureCount_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAngleLoadingCount() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasAngleLoadingFailureCount() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasCpuVulkanVersion() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasDriverBuildTime() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasDriverPackageName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasDriverVersionCode() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasDriverVersionName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasGlLoadingCount() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasGlLoadingFailureCount() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasGlesVersion() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasVkLoadingCount() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasVkLoadingFailureCount() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasVulkanVersion() {
        return (this.bitField0_ & 256) == 256;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getDriverPackageName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getDriverVersionName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.driverVersionCode_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.driverBuildTime_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.glLoadingCount_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.glLoadingFailureCount_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.vkLoadingCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.vkLoadingFailureCount_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.vulkanVersion_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.cpuVulkanVersion_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.glesVersion_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt64(12, this.angleLoadingCount_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeInt64(13, this.angleLoadingFailureCount_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
