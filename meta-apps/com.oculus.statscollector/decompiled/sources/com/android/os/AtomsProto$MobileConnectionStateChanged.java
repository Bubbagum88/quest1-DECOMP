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
public final class AtomsProto$MobileConnectionStateChanged extends GeneratedMessageLite<AtomsProto$MobileConnectionStateChanged, Builder> implements AtomsProto$MobileConnectionStateChangedOrBuilder {
    private static final AtomsProto$MobileConnectionStateChanged DEFAULT_INSTANCE = new AtomsProto$MobileConnectionStateChanged();
    private static volatile Parser<AtomsProto$MobileConnectionStateChanged> PARSER;
    private int bitField0_;
    private int state_ = 0;
    private int simSlotIndex_ = 0;
    private int dataConnectionId_ = 0;
    private long capabilities_ = 0;
    private boolean hasInternet_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$MobileConnectionStateChanged, Builder> implements AtomsProto$MobileConnectionStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$MobileConnectionStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        UNKNOWN(0),
        INACTIVE(1),
        ACTIVATING(2),
        ACTIVE(3),
        DISCONNECTING(4),
        DISCONNECTION_ERROR_CREATING_CONNECTION(5);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.MobileConnectionStateChanged.State.1
        };
        private final int value;

        State(int i) {
            this.value = i;
        }

        public static State forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return INACTIVE;
            }
            if (i == 2) {
                return ACTIVATING;
            }
            if (i == 3) {
                return ACTIVE;
            }
            if (i == 4) {
                return DISCONNECTING;
            }
            if (i != 5) {
                return null;
            }
            return DISCONNECTION_ERROR_CREATING_CONNECTION;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$MobileConnectionStateChanged() {
    }

    public static Parser<AtomsProto$MobileConnectionStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$MobileConnectionStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$MobileConnectionStateChanged atomsProto$MobileConnectionStateChanged = (AtomsProto$MobileConnectionStateChanged) obj2;
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$MobileConnectionStateChanged.hasState(), atomsProto$MobileConnectionStateChanged.state_);
                this.simSlotIndex_ = visitor.visitInt(hasSimSlotIndex(), this.simSlotIndex_, atomsProto$MobileConnectionStateChanged.hasSimSlotIndex(), atomsProto$MobileConnectionStateChanged.simSlotIndex_);
                this.dataConnectionId_ = visitor.visitInt(hasDataConnectionId(), this.dataConnectionId_, atomsProto$MobileConnectionStateChanged.hasDataConnectionId(), atomsProto$MobileConnectionStateChanged.dataConnectionId_);
                this.capabilities_ = visitor.visitLong(hasCapabilities(), this.capabilities_, atomsProto$MobileConnectionStateChanged.hasCapabilities(), atomsProto$MobileConnectionStateChanged.capabilities_);
                this.hasInternet_ = visitor.visitBoolean(hasHasInternet(), this.hasInternet_, atomsProto$MobileConnectionStateChanged.hasHasInternet(), atomsProto$MobileConnectionStateChanged.hasInternet_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$MobileConnectionStateChanged.bitField0_;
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
                                    if (State.forNumber(readEnum) == null) {
                                        super.mergeVarintField(1, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.state_ = readEnum;
                                    }
                                } else if (readTag == 16) {
                                    this.bitField0_ |= 2;
                                    this.simSlotIndex_ = codedInputStream.readInt32();
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.dataConnectionId_ = codedInputStream.readInt32();
                                } else if (readTag == 32) {
                                    this.bitField0_ |= 8;
                                    this.capabilities_ = codedInputStream.readInt64();
                                } else if (readTag == 40) {
                                    this.bitField0_ |= 16;
                                    this.hasInternet_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$MobileConnectionStateChanged.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.state_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.simSlotIndex_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt32Size(3, this.dataConnectionId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeInt64Size(4, this.capabilities_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeBoolSize(5, this.hasInternet_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasCapabilities() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasDataConnectionId() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasHasInternet() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasSimSlotIndex() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasState() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.state_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.simSlotIndex_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.dataConnectionId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt64(4, this.capabilities_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.hasInternet_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
