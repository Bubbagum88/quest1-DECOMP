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
public final class AtomsProto$SeStateChanged extends GeneratedMessageLite<AtomsProto$SeStateChanged, Builder> implements AtomsProto$SeStateChangedOrBuilder {
    private static final AtomsProto$SeStateChanged DEFAULT_INSTANCE = new AtomsProto$SeStateChanged();
    private static volatile Parser<AtomsProto$SeStateChanged> PARSER;
    private int bitField0_;
    private int state_ = 0;
    private String stateChangeReason_ = "";
    private String terminal_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$SeStateChanged, Builder> implements AtomsProto$SeStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$SeStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        UNKNOWN(0),
        INITIALIZED(1),
        DISCONNECTED(2),
        CONNECTED(3),
        HALCRASH(4);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.SeStateChanged.State.1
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
                return INITIALIZED;
            }
            if (i == 2) {
                return DISCONNECTED;
            }
            if (i == 3) {
                return CONNECTED;
            }
            if (i != 4) {
                return null;
            }
            return HALCRASH;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$SeStateChanged() {
    }

    public static Parser<AtomsProto$SeStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$SeStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$SeStateChanged atomsProto$SeStateChanged = (AtomsProto$SeStateChanged) obj2;
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$SeStateChanged.hasState(), atomsProto$SeStateChanged.state_);
                this.stateChangeReason_ = visitor.visitString(hasStateChangeReason(), this.stateChangeReason_, atomsProto$SeStateChanged.hasStateChangeReason(), atomsProto$SeStateChanged.stateChangeReason_);
                this.terminal_ = visitor.visitString(hasTerminal(), this.terminal_, atomsProto$SeStateChanged.hasTerminal(), atomsProto$SeStateChanged.terminal_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$SeStateChanged.bitField0_;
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
                                    this.stateChangeReason_ = readString;
                                } else if (readTag == 26) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.terminal_ = readString2;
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
                    synchronized (AtomsProto$SeStateChanged.class) {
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
            computeEnumSize += CodedOutputStream.computeStringSize(2, getStateChangeReason());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeStringSize(3, getTerminal());
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getStateChangeReason() {
        return this.stateChangeReason_;
    }

    public String getTerminal() {
        return this.terminal_;
    }

    public boolean hasState() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasStateChangeReason() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasTerminal() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.state_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getStateChangeReason());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getTerminal());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
