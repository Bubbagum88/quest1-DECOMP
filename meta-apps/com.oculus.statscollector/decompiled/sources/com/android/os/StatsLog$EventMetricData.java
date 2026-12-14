package com.android.os;

import com.android.os.AtomsProto$Atom;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class StatsLog$EventMetricData extends GeneratedMessageLite<StatsLog$EventMetricData, Builder> implements StatsLog$EventMetricDataOrBuilder {
    private static final StatsLog$EventMetricData DEFAULT_INSTANCE = new StatsLog$EventMetricData();
    private static volatile Parser<StatsLog$EventMetricData> PARSER;
    private AtomsProto$Atom atom_;
    private int bitField0_;
    private long elapsedTimestampNanos_ = 0;
    private long wallClockTimestampNanos_ = 0;

    private StatsLog$EventMetricData() {
    }

    public boolean hasElapsedTimestampNanos() {
        return (this.bitField0_ & 1) == 1;
    }

    public long getElapsedTimestampNanos() {
        return this.elapsedTimestampNanos_;
    }

    public AtomsProto$Atom getAtom() {
        AtomsProto$Atom atomsProto$Atom = this.atom_;
        return atomsProto$Atom == null ? AtomsProto$Atom.getDefaultInstance() : atomsProto$Atom;
    }

    @Deprecated
    public boolean hasWallClockTimestampNanos() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.elapsedTimestampNanos_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeMessage(2, getAtom());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.wallClockTimestampNanos_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.elapsedTimestampNanos_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeMessageSize(2, getAtom());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.wallClockTimestampNanos_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<StatsLog$EventMetricData, Builder> implements StatsLog$EventMetricDataOrBuilder {
        /* synthetic */ Builder(StatsLog$1 statsLog$1) {
            this();
        }

        private Builder() {
            super(StatsLog$EventMetricData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        StatsLog$1 statsLog$1 = null;
        switch (StatsLog$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new StatsLog$EventMetricData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(statsLog$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                StatsLog$EventMetricData statsLog$EventMetricData = (StatsLog$EventMetricData) obj2;
                this.elapsedTimestampNanos_ = visitor.visitLong(hasElapsedTimestampNanos(), this.elapsedTimestampNanos_, statsLog$EventMetricData.hasElapsedTimestampNanos(), statsLog$EventMetricData.elapsedTimestampNanos_);
                this.atom_ = (AtomsProto$Atom) visitor.visitMessage(this.atom_, statsLog$EventMetricData.atom_);
                this.wallClockTimestampNanos_ = visitor.visitLong(hasWallClockTimestampNanos(), this.wallClockTimestampNanos_, statsLog$EventMetricData.hasWallClockTimestampNanos(), statsLog$EventMetricData.wallClockTimestampNanos_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= statsLog$EventMetricData.bitField0_;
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
                                this.elapsedTimestampNanos_ = codedInputStream.readInt64();
                            } else if (readTag == 18) {
                                AtomsProto$Atom.Builder builder = (this.bitField0_ & 2) == 2 ? this.atom_.toBuilder() : null;
                                this.atom_ = (AtomsProto$Atom) codedInputStream.readMessage(AtomsProto$Atom.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((AtomsProto$Atom.Builder) this.atom_);
                                    this.atom_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 2;
                            } else if (readTag != 24) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                this.bitField0_ |= 4;
                                this.wallClockTimestampNanos_ = codedInputStream.readInt64();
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
                    synchronized (StatsLog$EventMetricData.class) {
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

    public static Parser<StatsLog$EventMetricData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
