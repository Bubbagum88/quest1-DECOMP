package com.android.os;

import android.service.procstats.ProcessState;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.MessageLiteOrBuilder;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$PackageAssociationSourceProcessStatsProto extends GeneratedMessageLite<AtomsProto$PackageAssociationSourceProcessStatsProto, Builder> implements AtomsProto$PackageAssociationSourceProcessStatsProtoOrBuilder {
    private static final AtomsProto$PackageAssociationSourceProcessStatsProto DEFAULT_INSTANCE = new AtomsProto$PackageAssociationSourceProcessStatsProto();
    private static volatile Parser<AtomsProto$PackageAssociationSourceProcessStatsProto> PARSER;
    private int bitField0_;
    private int processUid_ = 0;
    private String processName_ = "";
    private String packageName_ = "";
    private int totalCount_ = 0;
    private long totalDurationMillis_ = 0;
    private int activeCount_ = 0;
    private Internal.ProtobufList<StateStats> activeStateStats_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PackageAssociationSourceProcessStatsProto, Builder> implements AtomsProto$PackageAssociationSourceProcessStatsProtoOrBuilder {
        private Builder() {
            super(AtomsProto$PackageAssociationSourceProcessStatsProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public static final class StateStats extends GeneratedMessageLite<StateStats, Builder> implements StateStatsOrBuilder {
        private static final StateStats DEFAULT_INSTANCE = new StateStats();
        private static volatile Parser<StateStats> PARSER;
        private int bitField0_;
        private int processState_ = 0;
        private long durationMillis_ = 0;
        private long realtimeDurationMmillis_ = 0;

        public static final class Builder extends GeneratedMessageLite.Builder<StateStats, Builder> implements StateStatsOrBuilder {
            private Builder() {
                super(StateStats.DEFAULT_INSTANCE);
            }

            /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
                this();
            }
        }

        static {
            DEFAULT_INSTANCE.makeImmutable();
        }

        private StateStats() {
        }

        public static Parser<StateStats> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            AtomsProto$1 atomsProto$1 = null;
            switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new StateStats();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    return null;
                case 4:
                    return new Builder(atomsProto$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    StateStats stateStats = (StateStats) obj2;
                    this.processState_ = visitor.visitInt(hasProcessState(), this.processState_, stateStats.hasProcessState(), stateStats.processState_);
                    this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, stateStats.hasDurationMillis(), stateStats.durationMillis_);
                    this.realtimeDurationMmillis_ = visitor.visitLong(hasRealtimeDurationMmillis(), this.realtimeDurationMmillis_, stateStats.hasRealtimeDurationMmillis(), stateStats.realtimeDurationMmillis_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= stateStats.bitField0_;
                    }
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    boolean z = false;
                    while (!z) {
                        try {
                            try {
                                int readTag = codedInputStream.readTag();
                                if (readTag != 0) {
                                    if (readTag == 8) {
                                        int readEnum = codedInputStream.readEnum();
                                        if (ProcessState.forNumber(readEnum) == null) {
                                            super.mergeVarintField(1, readEnum);
                                        } else {
                                            this.bitField0_ = 1 | this.bitField0_;
                                            this.processState_ = readEnum;
                                        }
                                    } else if (readTag == 16) {
                                        this.bitField0_ |= 2;
                                        this.durationMillis_ = codedInputStream.readInt64();
                                    } else if (readTag == 24) {
                                        this.bitField0_ |= 4;
                                        this.realtimeDurationMmillis_ = codedInputStream.readInt64();
                                    } else if (!parseUnknownField(readTag, codedInputStream)) {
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
                        synchronized (StateStats.class) {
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
            int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.processState_) : 0;
            if ((this.bitField0_ & 2) == 2) {
                computeEnumSize += CodedOutputStream.computeInt64Size(2, this.durationMillis_);
            }
            if ((this.bitField0_ & 4) == 4) {
                computeEnumSize += CodedOutputStream.computeInt64Size(3, this.realtimeDurationMmillis_);
            }
            int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public boolean hasDurationMillis() {
            return (this.bitField0_ & 2) == 2;
        }

        public boolean hasProcessState() {
            return (this.bitField0_ & 1) == 1;
        }

        public boolean hasRealtimeDurationMmillis() {
            return (this.bitField0_ & 4) == 4;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeEnum(1, this.processState_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeInt64(2, this.durationMillis_);
            }
            if ((this.bitField0_ & 4) == 4) {
                codedOutputStream.writeInt64(3, this.realtimeDurationMmillis_);
            }
            this.unknownFields.writeTo(codedOutputStream);
        }
    }

    public interface StateStatsOrBuilder extends MessageLiteOrBuilder {
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PackageAssociationSourceProcessStatsProto() {
    }

    public static Parser<AtomsProto$PackageAssociationSourceProcessStatsProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PackageAssociationSourceProcessStatsProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.activeStateStats_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PackageAssociationSourceProcessStatsProto atomsProto$PackageAssociationSourceProcessStatsProto = (AtomsProto$PackageAssociationSourceProcessStatsProto) obj2;
                this.processUid_ = visitor.visitInt(hasProcessUid(), this.processUid_, atomsProto$PackageAssociationSourceProcessStatsProto.hasProcessUid(), atomsProto$PackageAssociationSourceProcessStatsProto.processUid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$PackageAssociationSourceProcessStatsProto.hasProcessName(), atomsProto$PackageAssociationSourceProcessStatsProto.processName_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$PackageAssociationSourceProcessStatsProto.hasPackageName(), atomsProto$PackageAssociationSourceProcessStatsProto.packageName_);
                this.totalCount_ = visitor.visitInt(hasTotalCount(), this.totalCount_, atomsProto$PackageAssociationSourceProcessStatsProto.hasTotalCount(), atomsProto$PackageAssociationSourceProcessStatsProto.totalCount_);
                this.totalDurationMillis_ = visitor.visitLong(hasTotalDurationMillis(), this.totalDurationMillis_, atomsProto$PackageAssociationSourceProcessStatsProto.hasTotalDurationMillis(), atomsProto$PackageAssociationSourceProcessStatsProto.totalDurationMillis_);
                this.activeCount_ = visitor.visitInt(hasActiveCount(), this.activeCount_, atomsProto$PackageAssociationSourceProcessStatsProto.hasActiveCount(), atomsProto$PackageAssociationSourceProcessStatsProto.activeCount_);
                this.activeStateStats_ = visitor.visitList(this.activeStateStats_, atomsProto$PackageAssociationSourceProcessStatsProto.activeStateStats_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PackageAssociationSourceProcessStatsProto.bitField0_;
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
                                this.processUid_ = codedInputStream.readInt32();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.processName_ = readString;
                            } else if (readTag == 24) {
                                this.bitField0_ |= 8;
                                this.totalCount_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 16;
                                this.totalDurationMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 32;
                                this.activeCount_ = codedInputStream.readInt32();
                            } else if (readTag == 50) {
                                if (!this.activeStateStats_.isModifiable()) {
                                    this.activeStateStats_ = GeneratedMessageLite.mutableCopy(this.activeStateStats_);
                                }
                                this.activeStateStats_.add((StateStats) codedInputStream.readMessage(StateStats.parser(), extensionRegistryLite));
                            } else if (readTag == 58) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.packageName_ = readString2;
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
                    synchronized (AtomsProto$PackageAssociationSourceProcessStatsProto.class) {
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

    public String getPackageName() {
        return this.packageName_;
    }

    public String getProcessName() {
        return this.processName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeInt32Size(1, this.processUid_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getProcessName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(3, this.totalCount_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.totalDurationMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt32Size(5, this.activeCount_);
        }
        for (int i2 = 0; i2 < this.activeStateStats_.size(); i2++) {
            computeInt32Size += CodedOutputStream.computeMessageSize(6, this.activeStateStats_.get(i2));
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(7, getPackageName());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasActiveCount() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasProcessUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTotalCount() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTotalDurationMillis() {
        return (this.bitField0_ & 16) == 16;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.processUid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getProcessName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(3, this.totalCount_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(4, this.totalDurationMillis_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(5, this.activeCount_);
        }
        for (int i = 0; i < this.activeStateStats_.size(); i++) {
            codedOutputStream.writeMessage(6, this.activeStateStats_.get(i));
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(7, getPackageName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
