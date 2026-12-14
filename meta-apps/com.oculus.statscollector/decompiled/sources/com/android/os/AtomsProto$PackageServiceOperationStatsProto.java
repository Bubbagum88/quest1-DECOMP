package com.android.os;

import android.service.procstats.MemoryState;
import android.service.procstats.ScreenState;
import android.service.procstats.ServiceOperationState;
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
public final class AtomsProto$PackageServiceOperationStatsProto extends GeneratedMessageLite<AtomsProto$PackageServiceOperationStatsProto, Builder> implements AtomsProto$PackageServiceOperationStatsProtoOrBuilder {
    private static final AtomsProto$PackageServiceOperationStatsProto DEFAULT_INSTANCE = new AtomsProto$PackageServiceOperationStatsProto();
    private static volatile Parser<AtomsProto$PackageServiceOperationStatsProto> PARSER;
    private int bitField0_;
    private int operation_ = 0;
    private int count_ = 0;
    private Internal.ProtobufList<StateStats> stateStats_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PackageServiceOperationStatsProto, Builder> implements AtomsProto$PackageServiceOperationStatsProtoOrBuilder {
        private Builder() {
            super(AtomsProto$PackageServiceOperationStatsProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public static final class StateStats extends GeneratedMessageLite<StateStats, Builder> implements StateStatsOrBuilder {
        private static final StateStats DEFAULT_INSTANCE = new StateStats();
        private static volatile Parser<StateStats> PARSER;
        private int bitField0_;
        private int screenState_ = 0;
        private int memoryState_ = 0;
        private long durationMillis_ = 0;
        private long realtimeDurationMillis_ = 0;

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
                    this.screenState_ = visitor.visitInt(hasScreenState(), this.screenState_, stateStats.hasScreenState(), stateStats.screenState_);
                    this.memoryState_ = visitor.visitInt(hasMemoryState(), this.memoryState_, stateStats.hasMemoryState(), stateStats.memoryState_);
                    this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, stateStats.hasDurationMillis(), stateStats.durationMillis_);
                    this.realtimeDurationMillis_ = visitor.visitLong(hasRealtimeDurationMillis(), this.realtimeDurationMillis_, stateStats.hasRealtimeDurationMillis(), stateStats.realtimeDurationMillis_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= stateStats.bitField0_;
                    }
                    return this;
                case 6:
                    CodedInputStream codedInputStream = (CodedInputStream) obj;
                    boolean z = false;
                    while (!z) {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (ScreenState.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.screenState_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (MemoryState.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(2, readEnum2);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.memoryState_ = readEnum2;
                                    }
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.durationMillis_ = codedInputStream.readInt64();
                                } else if (readTag == 32) {
                                    this.bitField0_ |= 8;
                                    this.realtimeDurationMillis_ = codedInputStream.readInt64();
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
            int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.screenState_) : 0;
            if ((this.bitField0_ & 2) == 2) {
                computeEnumSize += CodedOutputStream.computeEnumSize(2, this.memoryState_);
            }
            if ((this.bitField0_ & 4) == 4) {
                computeEnumSize += CodedOutputStream.computeInt64Size(3, this.durationMillis_);
            }
            if ((this.bitField0_ & 8) == 8) {
                computeEnumSize += CodedOutputStream.computeInt64Size(4, this.realtimeDurationMillis_);
            }
            int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public boolean hasDurationMillis() {
            return (this.bitField0_ & 4) == 4;
        }

        public boolean hasMemoryState() {
            return (this.bitField0_ & 2) == 2;
        }

        public boolean hasRealtimeDurationMillis() {
            return (this.bitField0_ & 8) == 8;
        }

        public boolean hasScreenState() {
            return (this.bitField0_ & 1) == 1;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeEnum(1, this.screenState_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeEnum(2, this.memoryState_);
            }
            if ((this.bitField0_ & 4) == 4) {
                codedOutputStream.writeInt64(3, this.durationMillis_);
            }
            if ((this.bitField0_ & 8) == 8) {
                codedOutputStream.writeInt64(4, this.realtimeDurationMillis_);
            }
            this.unknownFields.writeTo(codedOutputStream);
        }
    }

    public interface StateStatsOrBuilder extends MessageLiteOrBuilder {
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PackageServiceOperationStatsProto() {
    }

    public static Parser<AtomsProto$PackageServiceOperationStatsProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PackageServiceOperationStatsProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.stateStats_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PackageServiceOperationStatsProto atomsProto$PackageServiceOperationStatsProto = (AtomsProto$PackageServiceOperationStatsProto) obj2;
                this.operation_ = visitor.visitInt(hasOperation(), this.operation_, atomsProto$PackageServiceOperationStatsProto.hasOperation(), atomsProto$PackageServiceOperationStatsProto.operation_);
                this.count_ = visitor.visitInt(hasCount(), this.count_, atomsProto$PackageServiceOperationStatsProto.hasCount(), atomsProto$PackageServiceOperationStatsProto.count_);
                this.stateStats_ = visitor.visitList(this.stateStats_, atomsProto$PackageServiceOperationStatsProto.stateStats_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PackageServiceOperationStatsProto.bitField0_;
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
                                if (readTag == 8) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (ServiceOperationState.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.operation_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.count_ = codedInputStream.readInt32();
                                } else if (readTag == 26) {
                                    if (!this.stateStats_.isModifiable()) {
                                        this.stateStats_ = GeneratedMessageLite.mutableCopy(this.stateStats_);
                                    }
                                    this.stateStats_.add((StateStats) codedInputStream.readMessage(StateStats.parser(), extensionRegistryLite));
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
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
                    synchronized (AtomsProto$PackageServiceOperationStatsProto.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeEnumSize(1, this.operation_) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.count_);
        }
        for (int i2 = 0; i2 < this.stateStats_.size(); i2++) {
            computeEnumSize += CodedOutputStream.computeMessageSize(3, this.stateStats_.get(i2));
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCount() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasOperation() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.operation_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.count_);
        }
        for (int i = 0; i < this.stateStats_.size(); i++) {
            codedOutputStream.writeMessage(3, this.stateStats_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
