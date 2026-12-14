package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ProcessLifeCycleStateChanged extends GeneratedMessageLite<AtomsProto$ProcessLifeCycleStateChanged, Builder> implements AtomsProto$ProcessLifeCycleStateChangedOrBuilder {
    private static final AtomsProto$ProcessLifeCycleStateChanged DEFAULT_INSTANCE = new AtomsProto$ProcessLifeCycleStateChanged();
    private static volatile Parser<AtomsProto$ProcessLifeCycleStateChanged> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private int state_ = 0;

    private AtomsProto$ProcessLifeCycleStateChanged() {
    }

    public enum State implements Internal.EnumLite {
        FINISHED(0),
        STARTED(1),
        CRASHED(2);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.ProcessLifeCycleStateChanged.State.1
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
            return CRASHED;
        }

        State(int i) {
            this.value = i;
        }
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getProcessName() {
        return this.processName_;
    }

    public boolean hasState() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.state_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeEnumSize(3, this.state_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ProcessLifeCycleStateChanged, Builder> implements AtomsProto$ProcessLifeCycleStateChangedOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$ProcessLifeCycleStateChanged.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ProcessLifeCycleStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ProcessLifeCycleStateChanged atomsProto$ProcessLifeCycleStateChanged = (AtomsProto$ProcessLifeCycleStateChanged) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ProcessLifeCycleStateChanged.hasUid(), atomsProto$ProcessLifeCycleStateChanged.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$ProcessLifeCycleStateChanged.hasProcessName(), atomsProto$ProcessLifeCycleStateChanged.processName_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$ProcessLifeCycleStateChanged.hasState(), atomsProto$ProcessLifeCycleStateChanged.state_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ProcessLifeCycleStateChanged.bitField0_;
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
                                this.uid_ = codedInputStream.readInt32();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.processName_ = readString;
                            } else if (readTag != 24) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                int readEnum = codedInputStream.readEnum();
                                if (State.forNumber(readEnum) == null) {
                                    super.mergeVarintField(3, readEnum);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.state_ = readEnum;
                                }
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
                    synchronized (AtomsProto$ProcessLifeCycleStateChanged.class) {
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

    public static Parser<AtomsProto$ProcessLifeCycleStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
