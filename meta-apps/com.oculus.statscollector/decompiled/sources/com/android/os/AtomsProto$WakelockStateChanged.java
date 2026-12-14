package com.android.os;

import android.os.WakeLockLevelEnum;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$WakelockStateChanged extends GeneratedMessageLite<AtomsProto$WakelockStateChanged, Builder> implements AtomsProto$WakelockStateChangedOrBuilder {
    private static final AtomsProto$WakelockStateChanged DEFAULT_INSTANCE = new AtomsProto$WakelockStateChanged();
    private static volatile Parser<AtomsProto$WakelockStateChanged> PARSER;
    private int bitField0_;
    private Internal.ProtobufList<AtomsProto$AttributionNode> attributionNode_ = GeneratedMessageLite.emptyProtobufList();
    private int type_ = 1;
    private String tag_ = "";
    private int state_ = 0;

    private AtomsProto$WakelockStateChanged() {
    }

    public enum State implements Internal.EnumLite {
        RELEASE(0),
        ACQUIRE(1),
        CHANGE_RELEASE(2),
        CHANGE_ACQUIRE(3);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.WakelockStateChanged.State.1
        };
        private final int value;

        public static State forNumber(int i) {
            if (i == 0) {
                return RELEASE;
            }
            if (i == 1) {
                return ACQUIRE;
            }
            if (i == 2) {
                return CHANGE_RELEASE;
            }
            if (i != 3) {
                return null;
            }
            return CHANGE_ACQUIRE;
        }

        State(int i) {
            this.value = i;
        }
    }

    public boolean hasType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTag() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getTag() {
        return this.tag_;
    }

    public boolean hasState() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.attributionNode_.size(); i++) {
            codedOutputStream.writeMessage(1, this.attributionNode_.get(i));
        }
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(2, this.type_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(3, getTag());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(4, this.state_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.attributionNode_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.attributionNode_.get(i3));
        }
        if ((this.bitField0_ & 1) == 1) {
            i2 += CodedOutputStream.computeEnumSize(2, this.type_);
        }
        if ((this.bitField0_ & 2) == 2) {
            i2 += CodedOutputStream.computeStringSize(3, getTag());
        }
        if ((this.bitField0_ & 4) == 4) {
            i2 += CodedOutputStream.computeEnumSize(4, this.state_);
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$WakelockStateChanged, Builder> implements AtomsProto$WakelockStateChangedOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$WakelockStateChanged.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$WakelockStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.attributionNode_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$WakelockStateChanged atomsProto$WakelockStateChanged = (AtomsProto$WakelockStateChanged) obj2;
                this.attributionNode_ = visitor.visitList(this.attributionNode_, atomsProto$WakelockStateChanged.attributionNode_);
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$WakelockStateChanged.hasType(), atomsProto$WakelockStateChanged.type_);
                this.tag_ = visitor.visitString(hasTag(), this.tag_, atomsProto$WakelockStateChanged.hasTag(), atomsProto$WakelockStateChanged.tag_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$WakelockStateChanged.hasState(), atomsProto$WakelockStateChanged.state_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$WakelockStateChanged.bitField0_;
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
                            if (readTag == 10) {
                                if (!this.attributionNode_.isModifiable()) {
                                    this.attributionNode_ = GeneratedMessageLite.mutableCopy(this.attributionNode_);
                                }
                                this.attributionNode_.add((AtomsProto$AttributionNode) codedInputStream.readMessage(AtomsProto$AttributionNode.parser(), extensionRegistryLite));
                            } else if (readTag == 16) {
                                int readEnum = codedInputStream.readEnum();
                                if (WakeLockLevelEnum.forNumber(readEnum) == null) {
                                    super.mergeVarintField(2, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 26) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.tag_ = readString;
                            } else if (readTag != 32) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                int readEnum2 = codedInputStream.readEnum();
                                if (State.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(4, readEnum2);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.state_ = readEnum2;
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
                    synchronized (AtomsProto$WakelockStateChanged.class) {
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

    public static Parser<AtomsProto$WakelockStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
