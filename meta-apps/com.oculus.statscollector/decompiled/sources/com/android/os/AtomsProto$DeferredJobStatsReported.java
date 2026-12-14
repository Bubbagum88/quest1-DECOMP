package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DeferredJobStatsReported extends GeneratedMessageLite<AtomsProto$DeferredJobStatsReported, Builder> implements AtomsProto$DeferredJobStatsReportedOrBuilder {
    private static final AtomsProto$DeferredJobStatsReported DEFAULT_INSTANCE = new AtomsProto$DeferredJobStatsReported();
    private static volatile Parser<AtomsProto$DeferredJobStatsReported> PARSER;
    private int bitField0_;
    private Internal.ProtobufList<AtomsProto$AttributionNode> attributionNode_ = GeneratedMessageLite.emptyProtobufList();
    private int numJobsDeferred_ = 0;
    private long timeSinceLastJobMillis_ = 0;

    private AtomsProto$DeferredJobStatsReported() {
    }

    public boolean hasNumJobsDeferred() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTimeSinceLastJobMillis() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.attributionNode_.size(); i++) {
            codedOutputStream.writeMessage(1, this.attributionNode_.get(i));
        }
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(2, this.numJobsDeferred_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(3, this.timeSinceLastJobMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.attributionNode_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.attributionNode_.get(i3));
        }
        if ((this.bitField0_ & 1) == 1) {
            i2 += CodedOutputStream.computeInt32Size(2, this.numJobsDeferred_);
        }
        if ((this.bitField0_ & 2) == 2) {
            i2 += CodedOutputStream.computeInt64Size(3, this.timeSinceLastJobMillis_);
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DeferredJobStatsReported, Builder> implements AtomsProto$DeferredJobStatsReportedOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$DeferredJobStatsReported.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DeferredJobStatsReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.attributionNode_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DeferredJobStatsReported atomsProto$DeferredJobStatsReported = (AtomsProto$DeferredJobStatsReported) obj2;
                this.attributionNode_ = visitor.visitList(this.attributionNode_, atomsProto$DeferredJobStatsReported.attributionNode_);
                this.numJobsDeferred_ = visitor.visitInt(hasNumJobsDeferred(), this.numJobsDeferred_, atomsProto$DeferredJobStatsReported.hasNumJobsDeferred(), atomsProto$DeferredJobStatsReported.numJobsDeferred_);
                this.timeSinceLastJobMillis_ = visitor.visitLong(hasTimeSinceLastJobMillis(), this.timeSinceLastJobMillis_, atomsProto$DeferredJobStatsReported.hasTimeSinceLastJobMillis(), atomsProto$DeferredJobStatsReported.timeSinceLastJobMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DeferredJobStatsReported.bitField0_;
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
                                if (!this.attributionNode_.isModifiable()) {
                                    this.attributionNode_ = GeneratedMessageLite.mutableCopy(this.attributionNode_);
                                }
                                this.attributionNode_.add((AtomsProto$AttributionNode) codedInputStream.readMessage(AtomsProto$AttributionNode.parser(), extensionRegistryLite));
                            } else if (readTag == 16) {
                                this.bitField0_ |= 1;
                                this.numJobsDeferred_ = codedInputStream.readInt32();
                            } else if (readTag != 24) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                this.bitField0_ |= 2;
                                this.timeSinceLastJobMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$DeferredJobStatsReported.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static Parser<AtomsProto$DeferredJobStatsReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
