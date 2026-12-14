package com.android.os;

import android.app.ProcessStateEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$AppCompacted extends GeneratedMessageLite<AtomsProto$AppCompacted, Builder> implements AtomsProto$AppCompactedOrBuilder {
    private static final AtomsProto$AppCompacted DEFAULT_INSTANCE = new AtomsProto$AppCompacted();
    private static volatile Parser<AtomsProto$AppCompacted> PARSER;
    private int bitField0_;
    private int pid_ = 0;
    private String processName_ = "";
    private int action_ = 0;
    private long beforeRssTotalKilobytes_ = 0;
    private long beforeRssFileKilobytes_ = 0;
    private long beforeRssAnonKilobytes_ = 0;
    private long beforeSwapKilobytes_ = 0;
    private long afterRssTotalKilobytes_ = 0;
    private long afterRssFileKilobytes_ = 0;
    private long afterRssAnonKilobytes_ = 0;
    private long afterSwapKilobytes_ = 0;
    private long timeToCompactMillis_ = 0;
    private int lastAction_ = 0;
    private long lastCompactTimestampMsSinceBoot_ = 0;
    private int oomScoreAdj_ = 0;
    private int processState_ = 999;
    private long beforeZramFreeKilobytes_ = 0;
    private long afterZramFreeKilobytes_ = 0;

    public enum Action implements Internal.EnumLite {
        UNKNOWN(0),
        SOME(1),
        FULL(2),
        PERSISTENT(3),
        BFGS(4);

        private static final Internal.EnumLiteMap<Action> internalValueMap = new Internal.EnumLiteMap<Action>() { // from class: com.android.os.AtomsProto.AppCompacted.Action.1
        };
        private final int value;

        Action(int i) {
            this.value = i;
        }

        public static Action forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return SOME;
            }
            if (i == 2) {
                return FULL;
            }
            if (i == 3) {
                return PERSISTENT;
            }
            if (i != 4) {
                return null;
            }
            return BFGS;
        }
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$AppCompacted, Builder> implements AtomsProto$AppCompactedOrBuilder {
        private Builder() {
            super(AtomsProto$AppCompacted.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$AppCompacted() {
    }

    public static Parser<AtomsProto$AppCompacted> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$AppCompacted();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$AppCompacted atomsProto$AppCompacted = (AtomsProto$AppCompacted) obj2;
                this.pid_ = visitor.visitInt(hasPid(), this.pid_, atomsProto$AppCompacted.hasPid(), atomsProto$AppCompacted.pid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$AppCompacted.hasProcessName(), atomsProto$AppCompacted.processName_);
                this.action_ = visitor.visitInt(hasAction(), this.action_, atomsProto$AppCompacted.hasAction(), atomsProto$AppCompacted.action_);
                this.beforeRssTotalKilobytes_ = visitor.visitLong(hasBeforeRssTotalKilobytes(), this.beforeRssTotalKilobytes_, atomsProto$AppCompacted.hasBeforeRssTotalKilobytes(), atomsProto$AppCompacted.beforeRssTotalKilobytes_);
                this.beforeRssFileKilobytes_ = visitor.visitLong(hasBeforeRssFileKilobytes(), this.beforeRssFileKilobytes_, atomsProto$AppCompacted.hasBeforeRssFileKilobytes(), atomsProto$AppCompacted.beforeRssFileKilobytes_);
                this.beforeRssAnonKilobytes_ = visitor.visitLong(hasBeforeRssAnonKilobytes(), this.beforeRssAnonKilobytes_, atomsProto$AppCompacted.hasBeforeRssAnonKilobytes(), atomsProto$AppCompacted.beforeRssAnonKilobytes_);
                this.beforeSwapKilobytes_ = visitor.visitLong(hasBeforeSwapKilobytes(), this.beforeSwapKilobytes_, atomsProto$AppCompacted.hasBeforeSwapKilobytes(), atomsProto$AppCompacted.beforeSwapKilobytes_);
                this.afterRssTotalKilobytes_ = visitor.visitLong(hasAfterRssTotalKilobytes(), this.afterRssTotalKilobytes_, atomsProto$AppCompacted.hasAfterRssTotalKilobytes(), atomsProto$AppCompacted.afterRssTotalKilobytes_);
                this.afterRssFileKilobytes_ = visitor.visitLong(hasAfterRssFileKilobytes(), this.afterRssFileKilobytes_, atomsProto$AppCompacted.hasAfterRssFileKilobytes(), atomsProto$AppCompacted.afterRssFileKilobytes_);
                this.afterRssAnonKilobytes_ = visitor.visitLong(hasAfterRssAnonKilobytes(), this.afterRssAnonKilobytes_, atomsProto$AppCompacted.hasAfterRssAnonKilobytes(), atomsProto$AppCompacted.afterRssAnonKilobytes_);
                this.afterSwapKilobytes_ = visitor.visitLong(hasAfterSwapKilobytes(), this.afterSwapKilobytes_, atomsProto$AppCompacted.hasAfterSwapKilobytes(), atomsProto$AppCompacted.afterSwapKilobytes_);
                this.timeToCompactMillis_ = visitor.visitLong(hasTimeToCompactMillis(), this.timeToCompactMillis_, atomsProto$AppCompacted.hasTimeToCompactMillis(), atomsProto$AppCompacted.timeToCompactMillis_);
                this.lastAction_ = visitor.visitInt(hasLastAction(), this.lastAction_, atomsProto$AppCompacted.hasLastAction(), atomsProto$AppCompacted.lastAction_);
                this.lastCompactTimestampMsSinceBoot_ = visitor.visitLong(hasLastCompactTimestampMsSinceBoot(), this.lastCompactTimestampMsSinceBoot_, atomsProto$AppCompacted.hasLastCompactTimestampMsSinceBoot(), atomsProto$AppCompacted.lastCompactTimestampMsSinceBoot_);
                this.oomScoreAdj_ = visitor.visitInt(hasOomScoreAdj(), this.oomScoreAdj_, atomsProto$AppCompacted.hasOomScoreAdj(), atomsProto$AppCompacted.oomScoreAdj_);
                this.processState_ = visitor.visitInt(hasProcessState(), this.processState_, atomsProto$AppCompacted.hasProcessState(), atomsProto$AppCompacted.processState_);
                this.beforeZramFreeKilobytes_ = visitor.visitLong(hasBeforeZramFreeKilobytes(), this.beforeZramFreeKilobytes_, atomsProto$AppCompacted.hasBeforeZramFreeKilobytes(), atomsProto$AppCompacted.beforeZramFreeKilobytes_);
                this.afterZramFreeKilobytes_ = visitor.visitLong(hasAfterZramFreeKilobytes(), this.afterZramFreeKilobytes_, atomsProto$AppCompacted.hasAfterZramFreeKilobytes(), atomsProto$AppCompacted.afterZramFreeKilobytes_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$AppCompacted.bitField0_;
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
                                this.pid_ = codedInputStream.readInt32();
                            case 18:
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.processName_ = readString;
                            case 24:
                                int readEnum = codedInputStream.readEnum();
                                if (Action.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.action_ = readEnum;
                                }
                            case 32:
                                this.bitField0_ |= 8;
                                this.beforeRssTotalKilobytes_ = codedInputStream.readInt64();
                            case 40:
                                this.bitField0_ |= 16;
                                this.beforeRssFileKilobytes_ = codedInputStream.readInt64();
                            case 48:
                                this.bitField0_ |= 32;
                                this.beforeRssAnonKilobytes_ = codedInputStream.readInt64();
                            case 56:
                                this.bitField0_ |= 64;
                                this.beforeSwapKilobytes_ = codedInputStream.readInt64();
                            case 64:
                                this.bitField0_ |= 128;
                                this.afterRssTotalKilobytes_ = codedInputStream.readInt64();
                            case 72:
                                this.bitField0_ |= 256;
                                this.afterRssFileKilobytes_ = codedInputStream.readInt64();
                            case 80:
                                this.bitField0_ |= 512;
                                this.afterRssAnonKilobytes_ = codedInputStream.readInt64();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.afterSwapKilobytes_ = codedInputStream.readInt64();
                            case 96:
                                this.bitField0_ |= 2048;
                                this.timeToCompactMillis_ = codedInputStream.readInt64();
                            case 104:
                                int readEnum2 = codedInputStream.readEnum();
                                if (Action.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(13, readEnum2);
                                } else {
                                    this.bitField0_ |= 4096;
                                    this.lastAction_ = readEnum2;
                                }
                            case 112:
                                this.bitField0_ |= 8192;
                                this.lastCompactTimestampMsSinceBoot_ = codedInputStream.readInt64();
                            case 120:
                                this.bitField0_ |= 16384;
                                this.oomScoreAdj_ = codedInputStream.readInt32();
                            case 128:
                                int readEnum3 = codedInputStream.readEnum();
                                if (ProcessStateEnum.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(16, readEnum3);
                                } else {
                                    this.bitField0_ |= 32768;
                                    this.processState_ = readEnum3;
                                }
                            case 136:
                                this.bitField0_ |= 65536;
                                this.beforeZramFreeKilobytes_ = codedInputStream.readInt64();
                            case 144:
                                this.bitField0_ |= 131072;
                                this.afterZramFreeKilobytes_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$AppCompacted.class) {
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

    public String getProcessName() {
        return this.processName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.pid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeEnumSize(3, this.action_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt64Size(4, this.beforeRssTotalKilobytes_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeInt64Size(5, this.beforeRssFileKilobytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeInt64Size(6, this.beforeRssAnonKilobytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeInt64Size(7, this.beforeSwapKilobytes_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt64Size(8, this.afterRssTotalKilobytes_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeInt64Size(9, this.afterRssFileKilobytes_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeInt32Size += CodedOutputStream.computeInt64Size(10, this.afterRssAnonKilobytes_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeInt32Size += CodedOutputStream.computeInt64Size(11, this.afterSwapKilobytes_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            computeInt32Size += CodedOutputStream.computeInt64Size(12, this.timeToCompactMillis_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            computeInt32Size += CodedOutputStream.computeEnumSize(13, this.lastAction_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            computeInt32Size += CodedOutputStream.computeInt64Size(14, this.lastCompactTimestampMsSinceBoot_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            computeInt32Size += CodedOutputStream.computeInt32Size(15, this.oomScoreAdj_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            computeInt32Size += CodedOutputStream.computeEnumSize(16, this.processState_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            computeInt32Size += CodedOutputStream.computeInt64Size(17, this.beforeZramFreeKilobytes_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            computeInt32Size += CodedOutputStream.computeInt64Size(18, this.afterZramFreeKilobytes_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAction() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasAfterRssAnonKilobytes() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasAfterRssFileKilobytes() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasAfterRssTotalKilobytes() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasAfterSwapKilobytes() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasAfterZramFreeKilobytes() {
        return (this.bitField0_ & 131072) == 131072;
    }

    public boolean hasBeforeRssAnonKilobytes() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasBeforeRssFileKilobytes() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasBeforeRssTotalKilobytes() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasBeforeSwapKilobytes() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasBeforeZramFreeKilobytes() {
        return (this.bitField0_ & 65536) == 65536;
    }

    public boolean hasLastAction() {
        return (this.bitField0_ & 4096) == 4096;
    }

    public boolean hasLastCompactTimestampMsSinceBoot() {
        return (this.bitField0_ & 8192) == 8192;
    }

    public boolean hasOomScoreAdj() {
        return (this.bitField0_ & 16384) == 16384;
    }

    public boolean hasPid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasProcessState() {
        return (this.bitField0_ & 32768) == 32768;
    }

    public boolean hasTimeToCompactMillis() {
        return (this.bitField0_ & 2048) == 2048;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.pid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.action_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.beforeRssTotalKilobytes_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.beforeRssFileKilobytes_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt64(6, this.beforeRssAnonKilobytes_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt64(7, this.beforeSwapKilobytes_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt64(8, this.afterRssTotalKilobytes_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeInt64(9, this.afterRssFileKilobytes_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeInt64(10, this.afterRssAnonKilobytes_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeInt64(11, this.afterSwapKilobytes_);
        }
        if ((this.bitField0_ & 2048) == 2048) {
            codedOutputStream.writeInt64(12, this.timeToCompactMillis_);
        }
        if ((this.bitField0_ & 4096) == 4096) {
            codedOutputStream.writeEnum(13, this.lastAction_);
        }
        if ((this.bitField0_ & 8192) == 8192) {
            codedOutputStream.writeInt64(14, this.lastCompactTimestampMsSinceBoot_);
        }
        if ((this.bitField0_ & 16384) == 16384) {
            codedOutputStream.writeInt32(15, this.oomScoreAdj_);
        }
        if ((this.bitField0_ & 32768) == 32768) {
            codedOutputStream.writeEnum(16, this.processState_);
        }
        if ((this.bitField0_ & 65536) == 65536) {
            codedOutputStream.writeInt64(17, this.beforeZramFreeKilobytes_);
        }
        if ((this.bitField0_ & 131072) == 131072) {
            codedOutputStream.writeInt64(18, this.afterZramFreeKilobytes_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
