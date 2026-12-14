package com.android.os;

import com.android.os.AtomsProto$GpuDriverLoadingTime;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$GpuStatsAppInfo extends GeneratedMessageLite<AtomsProto$GpuStatsAppInfo, Builder> implements AtomsProto$GpuStatsAppInfoOrBuilder {
    private static final AtomsProto$GpuStatsAppInfo DEFAULT_INSTANCE = new AtomsProto$GpuStatsAppInfo();
    private static volatile Parser<AtomsProto$GpuStatsAppInfo> PARSER;
    private AtomsProto$GpuDriverLoadingTime angleDriverLoadingTime_;
    private int bitField0_;
    private AtomsProto$GpuDriverLoadingTime glDriverLoadingTime_;
    private AtomsProto$GpuDriverLoadingTime vkDriverLoadingTime_;
    private String appPackageName_ = "";
    private long driverVersionCode_ = 0;
    private boolean cpuVulkanInUse_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$GpuStatsAppInfo, Builder> implements AtomsProto$GpuStatsAppInfoOrBuilder {
        private Builder() {
            super(AtomsProto$GpuStatsAppInfo.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$GpuStatsAppInfo() {
    }

    public static Parser<AtomsProto$GpuStatsAppInfo> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        int i;
        int i2;
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$GpuStatsAppInfo();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$GpuStatsAppInfo atomsProto$GpuStatsAppInfo = (AtomsProto$GpuStatsAppInfo) obj2;
                this.appPackageName_ = visitor.visitString(hasAppPackageName(), this.appPackageName_, atomsProto$GpuStatsAppInfo.hasAppPackageName(), atomsProto$GpuStatsAppInfo.appPackageName_);
                this.driverVersionCode_ = visitor.visitLong(hasDriverVersionCode(), this.driverVersionCode_, atomsProto$GpuStatsAppInfo.hasDriverVersionCode(), atomsProto$GpuStatsAppInfo.driverVersionCode_);
                this.glDriverLoadingTime_ = (AtomsProto$GpuDriverLoadingTime) visitor.visitMessage(this.glDriverLoadingTime_, atomsProto$GpuStatsAppInfo.glDriverLoadingTime_);
                this.vkDriverLoadingTime_ = (AtomsProto$GpuDriverLoadingTime) visitor.visitMessage(this.vkDriverLoadingTime_, atomsProto$GpuStatsAppInfo.vkDriverLoadingTime_);
                this.angleDriverLoadingTime_ = (AtomsProto$GpuDriverLoadingTime) visitor.visitMessage(this.angleDriverLoadingTime_, atomsProto$GpuStatsAppInfo.angleDriverLoadingTime_);
                this.cpuVulkanInUse_ = visitor.visitBoolean(hasCpuVulkanInUse(), this.cpuVulkanInUse_, atomsProto$GpuStatsAppInfo.hasCpuVulkanInUse(), atomsProto$GpuStatsAppInfo.cpuVulkanInUse_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$GpuStatsAppInfo.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.appPackageName_ = readString;
                            } else if (readTag != 16) {
                                if (readTag == 26) {
                                    i = 4;
                                    AtomsProto$GpuDriverLoadingTime.Builder builder = (this.bitField0_ & 4) == 4 ? this.glDriverLoadingTime_.toBuilder() : null;
                                    this.glDriverLoadingTime_ = (AtomsProto$GpuDriverLoadingTime) codedInputStream.readMessage(AtomsProto$GpuDriverLoadingTime.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((AtomsProto$GpuDriverLoadingTime.Builder) this.glDriverLoadingTime_);
                                        this.glDriverLoadingTime_ = builder.buildPartial();
                                    }
                                    i2 = this.bitField0_;
                                } else if (readTag == 34) {
                                    i = 8;
                                    AtomsProto$GpuDriverLoadingTime.Builder builder2 = (this.bitField0_ & 8) == 8 ? this.vkDriverLoadingTime_.toBuilder() : null;
                                    this.vkDriverLoadingTime_ = (AtomsProto$GpuDriverLoadingTime) codedInputStream.readMessage(AtomsProto$GpuDriverLoadingTime.parser(), extensionRegistryLite);
                                    if (builder2 != null) {
                                        builder2.mergeFrom((AtomsProto$GpuDriverLoadingTime.Builder) this.vkDriverLoadingTime_);
                                        this.vkDriverLoadingTime_ = builder2.buildPartial();
                                    }
                                    i2 = this.bitField0_;
                                } else if (readTag == 42) {
                                    AtomsProto$GpuDriverLoadingTime.Builder builder3 = (this.bitField0_ & 16) == 16 ? this.angleDriverLoadingTime_.toBuilder() : null;
                                    this.angleDriverLoadingTime_ = (AtomsProto$GpuDriverLoadingTime) codedInputStream.readMessage(AtomsProto$GpuDriverLoadingTime.parser(), extensionRegistryLite);
                                    if (builder3 != null) {
                                        builder3.mergeFrom((AtomsProto$GpuDriverLoadingTime.Builder) this.angleDriverLoadingTime_);
                                        this.angleDriverLoadingTime_ = builder3.buildPartial();
                                    }
                                    this.bitField0_ |= 16;
                                } else if (readTag == 48) {
                                    this.bitField0_ |= 32;
                                    this.cpuVulkanInUse_ = codedInputStream.readBool();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                                this.bitField0_ = i2 | i;
                            } else {
                                this.bitField0_ |= 2;
                                this.driverVersionCode_ = codedInputStream.readInt64();
                            }
                        }
                        z = true;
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
                    synchronized (AtomsProto$GpuStatsAppInfo.class) {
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

    public AtomsProto$GpuDriverLoadingTime getAngleDriverLoadingTime() {
        AtomsProto$GpuDriverLoadingTime atomsProto$GpuDriverLoadingTime = this.angleDriverLoadingTime_;
        return atomsProto$GpuDriverLoadingTime == null ? AtomsProto$GpuDriverLoadingTime.getDefaultInstance() : atomsProto$GpuDriverLoadingTime;
    }

    public String getAppPackageName() {
        return this.appPackageName_;
    }

    public AtomsProto$GpuDriverLoadingTime getGlDriverLoadingTime() {
        AtomsProto$GpuDriverLoadingTime atomsProto$GpuDriverLoadingTime = this.glDriverLoadingTime_;
        return atomsProto$GpuDriverLoadingTime == null ? AtomsProto$GpuDriverLoadingTime.getDefaultInstance() : atomsProto$GpuDriverLoadingTime;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getAppPackageName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt64Size(2, this.driverVersionCode_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeMessageSize(3, getGlDriverLoadingTime());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeMessageSize(4, getVkDriverLoadingTime());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeMessageSize(5, getAngleDriverLoadingTime());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeBoolSize(6, this.cpuVulkanInUse_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public AtomsProto$GpuDriverLoadingTime getVkDriverLoadingTime() {
        AtomsProto$GpuDriverLoadingTime atomsProto$GpuDriverLoadingTime = this.vkDriverLoadingTime_;
        return atomsProto$GpuDriverLoadingTime == null ? AtomsProto$GpuDriverLoadingTime.getDefaultInstance() : atomsProto$GpuDriverLoadingTime;
    }

    public boolean hasAppPackageName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasCpuVulkanInUse() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasDriverVersionCode() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getAppPackageName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.driverVersionCode_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeMessage(3, getGlDriverLoadingTime());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeMessage(4, getVkDriverLoadingTime());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeMessage(5, getAngleDriverLoadingTime());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(6, this.cpuVulkanInUse_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
