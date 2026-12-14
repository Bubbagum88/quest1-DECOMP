package com.android.os;

import android.app.job.StopReasonEnum;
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
public final class AtomsProto$ScheduledJobStateChanged extends GeneratedMessageLite<AtomsProto$ScheduledJobStateChanged, Builder> implements AtomsProto$ScheduledJobStateChangedOrBuilder {
    private static final AtomsProto$ScheduledJobStateChanged DEFAULT_INSTANCE = new AtomsProto$ScheduledJobStateChanged();
    private static volatile Parser<AtomsProto$ScheduledJobStateChanged> PARSER;
    private int bitField0_;
    private Internal.ProtobufList<AtomsProto$AttributionNode> attributionNode_ = GeneratedMessageLite.emptyProtobufList();
    private String jobName_ = "";
    private int state_ = 0;
    private int stopReason_ = -1;
    private int standbyBucket_ = -1;
    private int jobId_ = 0;

    private AtomsProto$ScheduledJobStateChanged() {
    }

    public enum State implements Internal.EnumLite {
        FINISHED(0),
        STARTED(1),
        SCHEDULED(2);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.ScheduledJobStateChanged.State.1
        };
        private final int value;

        public static State forNumber(int i) {
            if (i == 0) {
                return FINISHED;
            }
            if (i == 1) {
                return STARTED;
            }
            if (i != 2) {
                return null;
            }
            return SCHEDULED;
        }

        State(int i) {
            this.value = i;
        }
    }

    public enum Bucket implements Internal.EnumLite {
        UNKNOWN(-1),
        ACTIVE(0),
        WORKING_SET(1),
        FREQUENT(2),
        RARE(3),
        NEVER(4);

        private static final Internal.EnumLiteMap<Bucket> internalValueMap = new Internal.EnumLiteMap<Bucket>() { // from class: com.android.os.AtomsProto.ScheduledJobStateChanged.Bucket.1
        };
        private final int value;

        public static Bucket forNumber(int i) {
            if (i == -1) {
                return UNKNOWN;
            }
            if (i == 0) {
                return ACTIVE;
            }
            if (i == 1) {
                return WORKING_SET;
            }
            if (i == 2) {
                return FREQUENT;
            }
            if (i == 3) {
                return RARE;
            }
            if (i != 4) {
                return null;
            }
            return NEVER;
        }

        Bucket(int i) {
            this.value = i;
        }
    }

    public boolean hasJobName() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getJobName() {
        return this.jobName_;
    }

    public boolean hasState() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasStopReason() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasStandbyBucket() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasJobId() {
        return (this.bitField0_ & 16) == 16;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.attributionNode_.size(); i++) {
            codedOutputStream.writeMessage(1, this.attributionNode_.get(i));
        }
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(2, getJobName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(3, this.state_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(4, this.stopReason_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(5, this.standbyBucket_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(6, this.jobId_);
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
            i2 += CodedOutputStream.computeStringSize(2, getJobName());
        }
        if ((this.bitField0_ & 2) == 2) {
            i2 += CodedOutputStream.computeEnumSize(3, this.state_);
        }
        if ((this.bitField0_ & 4) == 4) {
            i2 += CodedOutputStream.computeEnumSize(4, this.stopReason_);
        }
        if ((this.bitField0_ & 8) == 8) {
            i2 += CodedOutputStream.computeEnumSize(5, this.standbyBucket_);
        }
        if ((this.bitField0_ & 16) == 16) {
            i2 += CodedOutputStream.computeInt32Size(6, this.jobId_);
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ScheduledJobStateChanged, Builder> implements AtomsProto$ScheduledJobStateChangedOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$ScheduledJobStateChanged.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ScheduledJobStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.attributionNode_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ScheduledJobStateChanged atomsProto$ScheduledJobStateChanged = (AtomsProto$ScheduledJobStateChanged) obj2;
                this.attributionNode_ = visitor.visitList(this.attributionNode_, atomsProto$ScheduledJobStateChanged.attributionNode_);
                this.jobName_ = visitor.visitString(hasJobName(), this.jobName_, atomsProto$ScheduledJobStateChanged.hasJobName(), atomsProto$ScheduledJobStateChanged.jobName_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$ScheduledJobStateChanged.hasState(), atomsProto$ScheduledJobStateChanged.state_);
                this.stopReason_ = visitor.visitInt(hasStopReason(), this.stopReason_, atomsProto$ScheduledJobStateChanged.hasStopReason(), atomsProto$ScheduledJobStateChanged.stopReason_);
                this.standbyBucket_ = visitor.visitInt(hasStandbyBucket(), this.standbyBucket_, atomsProto$ScheduledJobStateChanged.hasStandbyBucket(), atomsProto$ScheduledJobStateChanged.standbyBucket_);
                this.jobId_ = visitor.visitInt(hasJobId(), this.jobId_, atomsProto$ScheduledJobStateChanged.hasJobId(), atomsProto$ScheduledJobStateChanged.jobId_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ScheduledJobStateChanged.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 10) {
                                    if (!this.attributionNode_.isModifiable()) {
                                        this.attributionNode_ = GeneratedMessageLite.mutableCopy(this.attributionNode_);
                                    }
                                    this.attributionNode_.add((AtomsProto$AttributionNode) codedInputStream.readMessage(AtomsProto$AttributionNode.parser(), extensionRegistryLite));
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.jobName_ = readString;
                                } else if (readTag == 24) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (State.forNumber(readEnum) == null) {
                                        super.mergeVarintField(3, readEnum);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.state_ = readEnum;
                                    }
                                } else if (readTag == 32) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (StopReasonEnum.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(4, readEnum2);
                                    } else {
                                        this.bitField0_ |= 4;
                                        this.stopReason_ = readEnum2;
                                    }
                                } else if (readTag == 40) {
                                    int readEnum3 = codedInputStream.readEnum();
                                    if (Bucket.forNumber(readEnum3) == null) {
                                        super.mergeVarintField(5, readEnum3);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.standbyBucket_ = readEnum3;
                                    }
                                } else if (readTag != 48) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    this.bitField0_ |= 16;
                                    this.jobId_ = codedInputStream.readInt32();
                                }
                            }
                            z = true;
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
                    synchronized (AtomsProto$ScheduledJobStateChanged.class) {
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

    public static Parser<AtomsProto$ScheduledJobStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
