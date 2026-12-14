package com.android.os;

import com.android.os.AtomsProto$ProcessStatsSectionProto;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ProcStats extends GeneratedMessageLite<AtomsProto$ProcStats, Builder> implements AtomsProto$ProcStatsOrBuilder {
    private static final AtomsProto$ProcStats DEFAULT_INSTANCE = new AtomsProto$ProcStats();
    private static volatile Parser<AtomsProto$ProcStats> PARSER;
    private int bitField0_;
    private AtomsProto$ProcessStatsSectionProto procStatsSection_;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcStats, Builder> implements AtomsProto$ProcStatsOrBuilder {
        private Builder() {
            super(AtomsProto$ProcStats.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ProcStats() {
    }

    public static Parser<AtomsProto$ProcStats> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcStats();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcStats atomsProto$ProcStats = (AtomsProto$ProcStats) obj2;
                this.procStatsSection_ = (AtomsProto$ProcessStatsSectionProto) visitor.visitMessage(this.procStatsSection_, atomsProto$ProcStats.procStatsSection_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcStats.bitField0_;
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
                                    AtomsProto$ProcessStatsSectionProto.Builder builder = (this.bitField0_ & 1) == 1 ? this.procStatsSection_.toBuilder() : null;
                                    this.procStatsSection_ = (AtomsProto$ProcessStatsSectionProto) codedInputStream.readMessage(AtomsProto$ProcessStatsSectionProto.parser(), extensionRegistryLite);
                                    if (builder != null) {
                                        builder.mergeFrom((AtomsProto$ProcessStatsSectionProto.Builder) this.procStatsSection_);
                                        this.procStatsSection_ = builder.buildPartial();
                                    }
                                    this.bitField0_ |= 1;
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
                    synchronized (AtomsProto$ProcStats.class) {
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

    public AtomsProto$ProcessStatsSectionProto getProcStatsSection() {
        AtomsProto$ProcessStatsSectionProto atomsProto$ProcessStatsSectionProto = this.procStatsSection_;
        return atomsProto$ProcessStatsSectionProto == null ? AtomsProto$ProcessStatsSectionProto.getDefaultInstance() : atomsProto$ProcessStatsSectionProto;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeMessageSize = ((this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeMessageSize(1, getProcStatsSection()) : 0) + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = computeMessageSize;
        return computeMessageSize;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeMessage(1, getProcStatsSection());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
