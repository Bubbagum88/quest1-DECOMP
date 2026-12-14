package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DiskStats extends GeneratedMessageLite<AtomsProto$DiskStats, Builder> implements AtomsProto$DiskStatsOrBuilder {
    private static final AtomsProto$DiskStats DEFAULT_INSTANCE = new AtomsProto$DiskStats();
    private static volatile Parser<AtomsProto$DiskStats> PARSER;
    private int bitField0_;
    private long dataWriteLatencyMillis_ = 0;
    private boolean fileBasedEncryption_ = false;
    private int recentDiskWriteSpeed_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DiskStats, Builder> implements AtomsProto$DiskStatsOrBuilder {
        private Builder() {
            super(AtomsProto$DiskStats.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DiskStats() {
    }

    public static Parser<AtomsProto$DiskStats> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DiskStats();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DiskStats atomsProto$DiskStats = (AtomsProto$DiskStats) obj2;
                this.dataWriteLatencyMillis_ = visitor.visitLong(hasDataWriteLatencyMillis(), this.dataWriteLatencyMillis_, atomsProto$DiskStats.hasDataWriteLatencyMillis(), atomsProto$DiskStats.dataWriteLatencyMillis_);
                this.fileBasedEncryption_ = visitor.visitBoolean(hasFileBasedEncryption(), this.fileBasedEncryption_, atomsProto$DiskStats.hasFileBasedEncryption(), atomsProto$DiskStats.fileBasedEncryption_);
                this.recentDiskWriteSpeed_ = visitor.visitInt(hasRecentDiskWriteSpeed(), this.recentDiskWriteSpeed_, atomsProto$DiskStats.hasRecentDiskWriteSpeed(), atomsProto$DiskStats.recentDiskWriteSpeed_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DiskStats.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.dataWriteLatencyMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.fileBasedEncryption_ = codedInputStream.readBool();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.recentDiskWriteSpeed_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$DiskStats.class) {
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
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.dataWriteLatencyMillis_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeBoolSize(2, this.fileBasedEncryption_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt32Size(3, this.recentDiskWriteSpeed_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDataWriteLatencyMillis() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasFileBasedEncryption() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasRecentDiskWriteSpeed() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.dataWriteLatencyMillis_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeBool(2, this.fileBasedEncryption_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.recentDiskWriteSpeed_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
