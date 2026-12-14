package com.android.os;

import android.stats.mediametrics.Mediametrics$AudioRecordData;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$MediametricsAudiorecordReported extends GeneratedMessageLite<AtomsProto$MediametricsAudiorecordReported, Builder> implements AtomsProto$MediametricsAudiorecordReportedOrBuilder {
    private static final AtomsProto$MediametricsAudiorecordReported DEFAULT_INSTANCE = new AtomsProto$MediametricsAudiorecordReported();
    private static volatile Parser<AtomsProto$MediametricsAudiorecordReported> PARSER;
    private Mediametrics$AudioRecordData audiorecordData_;
    private int bitField0_;
    private long timestampNanos_ = 0;
    private String packageName_ = "";
    private long packageVersionCode_ = 0;
    private long mediaApexVersion_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$MediametricsAudiorecordReported, Builder> implements AtomsProto$MediametricsAudiorecordReportedOrBuilder {
        private Builder() {
            super(AtomsProto$MediametricsAudiorecordReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$MediametricsAudiorecordReported() {
    }

    public static Parser<AtomsProto$MediametricsAudiorecordReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$MediametricsAudiorecordReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$MediametricsAudiorecordReported atomsProto$MediametricsAudiorecordReported = (AtomsProto$MediametricsAudiorecordReported) obj2;
                this.timestampNanos_ = visitor.visitLong(hasTimestampNanos(), this.timestampNanos_, atomsProto$MediametricsAudiorecordReported.hasTimestampNanos(), atomsProto$MediametricsAudiorecordReported.timestampNanos_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$MediametricsAudiorecordReported.hasPackageName(), atomsProto$MediametricsAudiorecordReported.packageName_);
                this.packageVersionCode_ = visitor.visitLong(hasPackageVersionCode(), this.packageVersionCode_, atomsProto$MediametricsAudiorecordReported.hasPackageVersionCode(), atomsProto$MediametricsAudiorecordReported.packageVersionCode_);
                this.mediaApexVersion_ = visitor.visitLong(hasMediaApexVersion(), this.mediaApexVersion_, atomsProto$MediametricsAudiorecordReported.hasMediaApexVersion(), atomsProto$MediametricsAudiorecordReported.mediaApexVersion_);
                this.audiorecordData_ = (Mediametrics$AudioRecordData) visitor.visitMessage(this.audiorecordData_, atomsProto$MediametricsAudiorecordReported.audiorecordData_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$MediametricsAudiorecordReported.bitField0_;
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
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.timestampNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.packageName_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.packageVersionCode_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.mediaApexVersion_ = codedInputStream.readInt64();
                            } else if (readTag == 42) {
                                Mediametrics$AudioRecordData.Builder builder = (this.bitField0_ & 16) == 16 ? this.audiorecordData_.toBuilder() : null;
                                this.audiorecordData_ = (Mediametrics$AudioRecordData) codedInputStream.readMessage(Mediametrics$AudioRecordData.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((Mediametrics$AudioRecordData.Builder) this.audiorecordData_);
                                    this.audiorecordData_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 16;
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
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
                    synchronized (AtomsProto$MediametricsAudiorecordReported.class) {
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

    public Mediametrics$AudioRecordData getAudiorecordData() {
        Mediametrics$AudioRecordData mediametrics$AudioRecordData = this.audiorecordData_;
        return mediametrics$AudioRecordData == null ? Mediametrics$AudioRecordData.getDefaultInstance() : mediametrics$AudioRecordData;
    }

    public String getPackageName() {
        return this.packageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.timestampNanos_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeStringSize(2, getPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.packageVersionCode_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeInt64Size(4, this.mediaApexVersion_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt64Size += CodedOutputStream.computeMessageSize(5, getAudiorecordData());
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasMediaApexVersion() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasPackageVersionCode() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasTimestampNanos() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.timestampNanos_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.packageVersionCode_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.mediaApexVersion_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeMessage(5, getAudiorecordData());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
