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
public final class AtomsProto$OverlayStateChanged extends GeneratedMessageLite<AtomsProto$OverlayStateChanged, Builder> implements AtomsProto$OverlayStateChangedOrBuilder {
    private static final AtomsProto$OverlayStateChanged DEFAULT_INSTANCE = new AtomsProto$OverlayStateChanged();
    private static volatile Parser<AtomsProto$OverlayStateChanged> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String packageName_ = "";
    private boolean usingAlertWindow_ = false;
    private int state_ = 1;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$OverlayStateChanged, Builder> implements AtomsProto$OverlayStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$OverlayStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        ENTERED(1),
        EXITED(2);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.OverlayStateChanged.State.1
        };
        private final int value;

        State(int i) {
            this.value = i;
        }

        public static State forNumber(int i) {
            if (i == 1) {
                return ENTERED;
            }
            if (i != 2) {
                return null;
            }
            return EXITED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$OverlayStateChanged() {
    }

    public static Parser<AtomsProto$OverlayStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$OverlayStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$OverlayStateChanged atomsProto$OverlayStateChanged = (AtomsProto$OverlayStateChanged) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$OverlayStateChanged.hasUid(), atomsProto$OverlayStateChanged.uid_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$OverlayStateChanged.hasPackageName(), atomsProto$OverlayStateChanged.packageName_);
                this.usingAlertWindow_ = visitor.visitBoolean(hasUsingAlertWindow(), this.usingAlertWindow_, atomsProto$OverlayStateChanged.hasUsingAlertWindow(), atomsProto$OverlayStateChanged.usingAlertWindow_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$OverlayStateChanged.hasState(), atomsProto$OverlayStateChanged.state_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$OverlayStateChanged.bitField0_;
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
                                    this.bitField0_ |= 1;
                                    this.uid_ = codedInputStream.readInt32();
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.packageName_ = readString;
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 4;
                                    this.usingAlertWindow_ = codedInputStream.readBool();
                                } else if (readTag == 32) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (State.forNumber(readEnum) == null) {
                                        super.mergeVarintField(4, readEnum);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.state_ = readEnum;
                                    }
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
                    synchronized (AtomsProto$OverlayStateChanged.class) {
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

    public String getPackageName() {
        return this.packageName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeBoolSize(3, this.usingAlertWindow_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeEnumSize(4, this.state_);
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasState() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasUsingAlertWindow() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getPackageName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(3, this.usingAlertWindow_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.state_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
