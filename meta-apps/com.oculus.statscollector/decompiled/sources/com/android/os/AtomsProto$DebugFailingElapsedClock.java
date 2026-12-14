package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DebugFailingElapsedClock extends GeneratedMessageLite<AtomsProto$DebugFailingElapsedClock, Builder> implements AtomsProto$DebugFailingElapsedClockOrBuilder {
    private static final AtomsProto$DebugFailingElapsedClock DEFAULT_INSTANCE = new AtomsProto$DebugFailingElapsedClock();
    private static volatile Parser<AtomsProto$DebugFailingElapsedClock> PARSER;
    private int bitField0_;
    private long pullCount_ = 0;
    private long elapsedClockMillis_ = 0;
    private long sameElapsedClockMillis_ = 0;
    private long elapsedClockDiffMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DebugFailingElapsedClock, Builder> implements AtomsProto$DebugFailingElapsedClockOrBuilder {
        private Builder() {
            super(AtomsProto$DebugFailingElapsedClock.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DebugFailingElapsedClock() {
    }

    public static Parser<AtomsProto$DebugFailingElapsedClock> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DebugFailingElapsedClock();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DebugFailingElapsedClock atomsProto$DebugFailingElapsedClock = (AtomsProto$DebugFailingElapsedClock) obj2;
                this.pullCount_ = visitor.visitLong(hasPullCount(), this.pullCount_, atomsProto$DebugFailingElapsedClock.hasPullCount(), atomsProto$DebugFailingElapsedClock.pullCount_);
                this.elapsedClockMillis_ = visitor.visitLong(hasElapsedClockMillis(), this.elapsedClockMillis_, atomsProto$DebugFailingElapsedClock.hasElapsedClockMillis(), atomsProto$DebugFailingElapsedClock.elapsedClockMillis_);
                this.sameElapsedClockMillis_ = visitor.visitLong(hasSameElapsedClockMillis(), this.sameElapsedClockMillis_, atomsProto$DebugFailingElapsedClock.hasSameElapsedClockMillis(), atomsProto$DebugFailingElapsedClock.sameElapsedClockMillis_);
                this.elapsedClockDiffMillis_ = visitor.visitLong(hasElapsedClockDiffMillis(), this.elapsedClockDiffMillis_, atomsProto$DebugFailingElapsedClock.hasElapsedClockDiffMillis(), atomsProto$DebugFailingElapsedClock.elapsedClockDiffMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DebugFailingElapsedClock.bitField0_;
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
                                this.pullCount_ = codedInputStream.readInt64();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.elapsedClockMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.sameElapsedClockMillis_ = codedInputStream.readInt64();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.elapsedClockDiffMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$DebugFailingElapsedClock.class) {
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
        int computeInt64Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt64Size(1, this.pullCount_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt64Size += CodedOutputStream.computeInt64Size(2, this.elapsedClockMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt64Size += CodedOutputStream.computeInt64Size(3, this.sameElapsedClockMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt64Size += CodedOutputStream.computeInt64Size(4, this.elapsedClockDiffMillis_);
        }
        int serializedSize = computeInt64Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasElapsedClockDiffMillis() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasElapsedClockMillis() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasPullCount() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasSameElapsedClockMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt64(1, this.pullCount_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(2, this.elapsedClockMillis_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.sameElapsedClockMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.elapsedClockDiffMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
