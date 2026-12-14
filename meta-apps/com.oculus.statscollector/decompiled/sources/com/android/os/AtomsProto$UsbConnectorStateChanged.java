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
public final class AtomsProto$UsbConnectorStateChanged extends GeneratedMessageLite<AtomsProto$UsbConnectorStateChanged, Builder> implements AtomsProto$UsbConnectorStateChangedOrBuilder {
    private static final AtomsProto$UsbConnectorStateChanged DEFAULT_INSTANCE = new AtomsProto$UsbConnectorStateChanged();
    private static volatile Parser<AtomsProto$UsbConnectorStateChanged> PARSER;
    private int bitField0_;
    private int state_ = 0;
    private String id_ = "";
    private long lastConnectDurationMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$UsbConnectorStateChanged, Builder> implements AtomsProto$UsbConnectorStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$UsbConnectorStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        STATE_DISCONNECTED(0),
        STATE_CONNECTED(1);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.UsbConnectorStateChanged.State.1
        };
        private final int value;

        State(int i) {
            this.value = i;
        }

        public static State forNumber(int i) {
            if (i == 0) {
                return STATE_DISCONNECTED;
            }
            if (i != 1) {
                return null;
            }
            return STATE_CONNECTED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$UsbConnectorStateChanged() {
    }

    public static Parser<AtomsProto$UsbConnectorStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$UsbConnectorStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$UsbConnectorStateChanged atomsProto$UsbConnectorStateChanged = (AtomsProto$UsbConnectorStateChanged) obj2;
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$UsbConnectorStateChanged.hasState(), atomsProto$UsbConnectorStateChanged.state_);
                this.id_ = visitor.visitString(hasId(), this.id_, atomsProto$UsbConnectorStateChanged.hasId(), atomsProto$UsbConnectorStateChanged.id_);
                this.lastConnectDurationMillis_ = visitor.visitLong(hasLastConnectDurationMillis(), this.lastConnectDurationMillis_, atomsProto$UsbConnectorStateChanged.hasLastConnectDurationMillis(), atomsProto$UsbConnectorStateChanged.lastConnectDurationMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$UsbConnectorStateChanged.bitField0_;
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
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.id_ = readString;
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.lastConnectDurationMillis_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$UsbConnectorStateChanged.class) {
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

    public String getId() {
        return this.id_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.state_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getId());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeInt64Size(3, this.lastConnectDurationMillis_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasId() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasLastConnectDurationMillis() {
        return (this.bitField0_ & 4) == 4;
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
            codedOutputStream.writeString(2, getId());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt64(3, this.lastConnectDurationMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
