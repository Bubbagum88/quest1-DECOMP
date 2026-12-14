package com.android.os;

import com.android.os.AtomsProto$AggStats;
import com.android.os.AtomsProto$ProcessStatsStateProto;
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
public final class AtomsProto$ProcessStatsProto extends GeneratedMessageLite<AtomsProto$ProcessStatsProto, Builder> implements AtomsProto$ProcessStatsProtoOrBuilder {
    private static final AtomsProto$ProcessStatsProto DEFAULT_INSTANCE = new AtomsProto$ProcessStatsProto();
    private static volatile Parser<AtomsProto$ProcessStatsProto> PARSER;
    private int bitField0_;
    private Kill kill_;
    private AtomsProto$ProcessStatsStateProto totalRunningState_;
    private String process_ = "";
    private int uid_ = 0;
    private Internal.ProtobufList<AtomsProto$ProcessStatsStateProto> states_ = GeneratedMessageLite.emptyProtobufList();

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessStatsProto, Builder> implements AtomsProto$ProcessStatsProtoOrBuilder {
        private Builder() {
            super(AtomsProto$ProcessStatsProto.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public static final class Kill extends GeneratedMessageLite<Kill, Builder> implements KillOrBuilder {
        private static final Kill DEFAULT_INSTANCE = new Kill();
        private static volatile Parser<Kill> PARSER;
        private int bitField0_;
        private AtomsProto$AggStats cachedPss_;
        private int cpu_ = 0;
        private int cached_ = 0;

        public static final class Builder extends GeneratedMessageLite.Builder<Kill, Builder> implements KillOrBuilder {
            private Builder() {
                super(Kill.DEFAULT_INSTANCE);
            }

            /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
                this();
            }
        }

        static {
            DEFAULT_INSTANCE.makeImmutable();
        }

        private Kill() {
        }

        public static Kill getDefaultInstance() {
            return DEFAULT_INSTANCE;
        }

        public static Parser<Kill> parser() {
            return DEFAULT_INSTANCE.getParserForType();
        }

        @Override // com.google.protobuf.GeneratedMessageLite
        protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
            AtomsProto$1 atomsProto$1 = null;
            switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
                case 1:
                    return new Kill();
                case 2:
                    return DEFAULT_INSTANCE;
                case 3:
                    return null;
                case 4:
                    return new Builder(atomsProto$1);
                case 5:
                    GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                    Kill kill = (Kill) obj2;
                    this.cpu_ = visitor.visitInt(hasCpu(), this.cpu_, kill.hasCpu(), kill.cpu_);
                    this.cached_ = visitor.visitInt(hasCached(), this.cached_, kill.hasCached(), kill.cached_);
                    this.cachedPss_ = (AtomsProto$AggStats) visitor.visitMessage(this.cachedPss_, kill.cachedPss_);
                    if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                        this.bitField0_ |= kill.bitField0_;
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
                                    this.cpu_ = codedInputStream.readInt32();
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.cached_ = codedInputStream.readInt32();
                                } else if (readTag == 26) {
                                    AtomsProto$AggStats.Builder builder = (this.bitField0_ & 4) == 4 ? this.cachedPss_.toBuilder() : null;
                                    this.cachedPss_ = (AtomsProto$AggStats) codedInputStream.readMessage(AtomsProto$AggStats.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((AtomsProto$AggStats.Builder) this.cachedPss_);
                                        this.cachedPss_ = builder.buildPartial();
                                    }
                                    this.bitField0_ |= 4;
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
                        synchronized (Kill.class) {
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

        public AtomsProto$AggStats getCachedPss() {
            AtomsProto$AggStats atomsProto$AggStats = this.cachedPss_;
            return atomsProto$AggStats == null ? AtomsProto$AggStats.getDefaultInstance() : atomsProto$AggStats;
        }

        @Override // com.google.protobuf.MessageLite
        public int getSerializedSize() {
            int i = this.memoizedSerializedSize;
            if (i != -1) {
                return i;
            }
            int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.cpu_) : 0;
            if ((this.bitField0_ & 2) == 2) {
                computeInt32Size += CodedOutputStream.computeInt32Size(2, this.cached_);
            }
            if ((this.bitField0_ & 4) == 4) {
                computeInt32Size += CodedOutputStream.computeMessageSize(3, getCachedPss());
            }
            int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
            this.memoizedSerializedSize = serializedSize;
            return serializedSize;
        }

        public boolean hasCached() {
            return (this.bitField0_ & 2) == 2;
        }

        public boolean hasCpu() {
            return (this.bitField0_ & 1) == 1;
        }

        @Override // com.google.protobuf.MessageLite
        public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
            if ((this.bitField0_ & 1) == 1) {
                codedOutputStream.writeInt32(1, this.cpu_);
            }
            if ((this.bitField0_ & 2) == 2) {
                codedOutputStream.writeInt32(2, this.cached_);
            }
            if ((this.bitField0_ & 4) == 4) {
                codedOutputStream.writeMessage(3, getCachedPss());
            }
            this.unknownFields.writeTo(codedOutputStream);
        }
    }

    public interface KillOrBuilder extends MessageLiteOrBuilder {
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcessStatsProto() {
    }

    public static Parser<AtomsProto$ProcessStatsProto> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        int i;
        int i2;
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessStatsProto();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.states_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessStatsProto atomsProto$ProcessStatsProto = (AtomsProto$ProcessStatsProto) obj2;
                this.process_ = visitor.visitString(hasProcess(), this.process_, atomsProto$ProcessStatsProto.hasProcess(), atomsProto$ProcessStatsProto.process_);
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessStatsProto.hasUid(), atomsProto$ProcessStatsProto.uid_);
                this.kill_ = (Kill) visitor.visitMessage(this.kill_, atomsProto$ProcessStatsProto.kill_);
                this.states_ = visitor.visitList(this.states_, atomsProto$ProcessStatsProto.states_);
                this.totalRunningState_ = (AtomsProto$ProcessStatsStateProto) visitor.visitMessage(this.totalRunningState_, atomsProto$ProcessStatsProto.totalRunningState_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessStatsProto.bitField0_;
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
                                this.process_ = readString;
                            } else if (readTag != 16) {
                                if (readTag == 26) {
                                    i = 4;
                                    Kill.Builder builder = (this.bitField0_ & 4) == 4 ? this.kill_.toBuilder() : null;
                                    this.kill_ = (Kill) codedInputStream.readMessage(Kill.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((Kill.Builder) this.kill_);
                                        this.kill_ = builder.buildPartial();
                                    }
                                    i2 = this.bitField0_;
                                } else if (readTag == 42) {
                                    if (!this.states_.isModifiable()) {
                                        this.states_ = GeneratedMessageLite.mutableCopy(this.states_);
                                    }
                                    this.states_.add((AtomsProto$ProcessStatsStateProto) codedInputStream.readMessage(AtomsProto$ProcessStatsStateProto.parser(), extensionRegistryLite));
                                } else if (readTag == 50) {
                                    i = 8;
                                    AtomsProto$ProcessStatsStateProto.Builder builder2 = (this.bitField0_ & 8) == 8 ? this.totalRunningState_.toBuilder() : null;
                                    this.totalRunningState_ = (AtomsProto$ProcessStatsStateProto) codedInputStream.readMessage(AtomsProto$ProcessStatsStateProto.parser(), extensionRegistryLite);
                                    if (builder2 != null) {
                                        builder2.mergeFrom((AtomsProto$ProcessStatsStateProto.Builder) this.totalRunningState_);
                                        this.totalRunningState_ = builder2.buildPartial();
                                    }
                                    i2 = this.bitField0_;
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                                this.bitField0_ = i2 | i;
                            } else {
                                this.bitField0_ |= 2;
                                this.uid_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$ProcessStatsProto.class) {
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

    public Kill getKill() {
        Kill kill = this.kill_;
        return kill == null ? Kill.getDefaultInstance() : kill;
    }

    public String getProcess() {
        return this.process_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? CodedOutputStream.computeStringSize(1, getProcess()) + 0 : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt32Size(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeMessageSize(3, getKill());
        }
        for (int i2 = 0; i2 < this.states_.size(); i2++) {
            computeStringSize += CodedOutputStream.computeMessageSize(5, this.states_.get(i2));
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeMessageSize(6, getTotalRunningState());
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public AtomsProto$ProcessStatsStateProto getTotalRunningState() {
        AtomsProto$ProcessStatsStateProto atomsProto$ProcessStatsStateProto = this.totalRunningState_;
        return atomsProto$ProcessStatsStateProto == null ? AtomsProto$ProcessStatsStateProto.getDefaultInstance() : atomsProto$ProcessStatsStateProto;
    }

    public boolean hasProcess() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getProcess());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.uid_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeMessage(3, getKill());
        }
        for (int i = 0; i < this.states_.size(); i++) {
            codedOutputStream.writeMessage(5, this.states_.get(i));
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeMessage(6, getTotalRunningState());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
