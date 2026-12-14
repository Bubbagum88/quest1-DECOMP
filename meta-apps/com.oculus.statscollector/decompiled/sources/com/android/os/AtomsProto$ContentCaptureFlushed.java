package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ContentCaptureFlushed extends GeneratedMessageLite<AtomsProto$ContentCaptureFlushed, Builder> implements AtomsProto$ContentCaptureFlushedOrBuilder {
    private static final AtomsProto$ContentCaptureFlushed DEFAULT_INSTANCE = new AtomsProto$ContentCaptureFlushed();
    private static volatile Parser<AtomsProto$ContentCaptureFlushed> PARSER;
    private int bitField0_;
    private int sessionId_ = 0;
    private String serviceInfo_ = "";
    private String appInfo_ = "";
    private int childSessionStarted_ = 0;
    private int childSessionFinished_ = 0;
    private int viewAppearedCount_ = 0;
    private int viewDisappearedCount_ = 0;
    private int viewTextChangedCount_ = 0;
    private int maxEvents_ = 0;
    private int idleFlushFreq_ = 0;
    private int textFlushFreq_ = 0;
    private int flushReason_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ContentCaptureFlushed, Builder> implements AtomsProto$ContentCaptureFlushedOrBuilder {
        private Builder() {
            super(AtomsProto$ContentCaptureFlushed.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ContentCaptureFlushed() {
    }

    public static Parser<AtomsProto$ContentCaptureFlushed> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ContentCaptureFlushed();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ContentCaptureFlushed atomsProto$ContentCaptureFlushed = (AtomsProto$ContentCaptureFlushed) obj2;
                this.sessionId_ = visitor.visitInt(hasSessionId(), this.sessionId_, atomsProto$ContentCaptureFlushed.hasSessionId(), atomsProto$ContentCaptureFlushed.sessionId_);
                this.serviceInfo_ = visitor.visitString(hasServiceInfo(), this.serviceInfo_, atomsProto$ContentCaptureFlushed.hasServiceInfo(), atomsProto$ContentCaptureFlushed.serviceInfo_);
                this.appInfo_ = visitor.visitString(hasAppInfo(), this.appInfo_, atomsProto$ContentCaptureFlushed.hasAppInfo(), atomsProto$ContentCaptureFlushed.appInfo_);
                this.childSessionStarted_ = visitor.visitInt(hasChildSessionStarted(), this.childSessionStarted_, atomsProto$ContentCaptureFlushed.hasChildSessionStarted(), atomsProto$ContentCaptureFlushed.childSessionStarted_);
                this.childSessionFinished_ = visitor.visitInt(hasChildSessionFinished(), this.childSessionFinished_, atomsProto$ContentCaptureFlushed.hasChildSessionFinished(), atomsProto$ContentCaptureFlushed.childSessionFinished_);
                this.viewAppearedCount_ = visitor.visitInt(hasViewAppearedCount(), this.viewAppearedCount_, atomsProto$ContentCaptureFlushed.hasViewAppearedCount(), atomsProto$ContentCaptureFlushed.viewAppearedCount_);
                this.viewDisappearedCount_ = visitor.visitInt(hasViewDisappearedCount(), this.viewDisappearedCount_, atomsProto$ContentCaptureFlushed.hasViewDisappearedCount(), atomsProto$ContentCaptureFlushed.viewDisappearedCount_);
                this.viewTextChangedCount_ = visitor.visitInt(hasViewTextChangedCount(), this.viewTextChangedCount_, atomsProto$ContentCaptureFlushed.hasViewTextChangedCount(), atomsProto$ContentCaptureFlushed.viewTextChangedCount_);
                this.maxEvents_ = visitor.visitInt(hasMaxEvents(), this.maxEvents_, atomsProto$ContentCaptureFlushed.hasMaxEvents(), atomsProto$ContentCaptureFlushed.maxEvents_);
                this.idleFlushFreq_ = visitor.visitInt(hasIdleFlushFreq(), this.idleFlushFreq_, atomsProto$ContentCaptureFlushed.hasIdleFlushFreq(), atomsProto$ContentCaptureFlushed.idleFlushFreq_);
                this.textFlushFreq_ = visitor.visitInt(hasTextFlushFreq(), this.textFlushFreq_, atomsProto$ContentCaptureFlushed.hasTextFlushFreq(), atomsProto$ContentCaptureFlushed.textFlushFreq_);
                this.flushReason_ = visitor.visitInt(hasFlushReason(), this.flushReason_, atomsProto$ContentCaptureFlushed.hasFlushReason(), atomsProto$ContentCaptureFlushed.flushReason_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ContentCaptureFlushed.bitField0_;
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
                                this.sessionId_ = codedInputStream.readInt32();
                            case 18:
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.serviceInfo_ = readString;
                            case 26:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.appInfo_ = readString2;
                            case 32:
                                this.bitField0_ |= 8;
                                this.childSessionStarted_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.childSessionFinished_ = codedInputStream.readInt32();
                            case 48:
                                this.bitField0_ |= 32;
                                this.viewAppearedCount_ = codedInputStream.readInt32();
                            case 56:
                                this.bitField0_ |= 64;
                                this.viewDisappearedCount_ = codedInputStream.readInt32();
                            case 64:
                                this.bitField0_ |= 128;
                                this.viewTextChangedCount_ = codedInputStream.readInt32();
                            case 72:
                                this.bitField0_ |= 256;
                                this.maxEvents_ = codedInputStream.readInt32();
                            case 80:
                                this.bitField0_ |= 512;
                                this.idleFlushFreq_ = codedInputStream.readInt32();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.textFlushFreq_ = codedInputStream.readInt32();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.flushReason_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$ContentCaptureFlushed.class) {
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

    public String getAppInfo() {
        return this.appInfo_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.sessionId_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getServiceInfo());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getAppInfo());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.childSessionStarted_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt32Size(5, this.childSessionFinished_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt32Size(6, this.viewAppearedCount_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt32Size(7, this.viewDisappearedCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt32Size(8, this.viewTextChangedCount_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt32Size(9, this.maxEvents_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt32Size(10, this.idleFlushFreq_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt32Size(11, this.textFlushFreq_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt32Size += CodedOutputStream.computeInt32Size(12, this.flushReason_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getServiceInfo() {
        return this.serviceInfo_;
    }

    public boolean hasAppInfo() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasChildSessionFinished() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasChildSessionStarted() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasFlushReason() {
        return (this.bitField0_ & 2048) == 2048;
    }

    public boolean hasIdleFlushFreq() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasMaxEvents() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasServiceInfo() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSessionId() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTextFlushFreq() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasViewAppearedCount() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasViewDisappearedCount() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasViewTextChangedCount() {
        return (this.bitField0_ & 128) == 128;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.sessionId_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getServiceInfo());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getAppInfo());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.childSessionStarted_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.childSessionFinished_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.viewAppearedCount_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.viewDisappearedCount_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.viewTextChangedCount_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt32(9, this.maxEvents_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt32(10, this.idleFlushFreq_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt32(11, this.textFlushFreq_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt32(12, this.flushReason_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
