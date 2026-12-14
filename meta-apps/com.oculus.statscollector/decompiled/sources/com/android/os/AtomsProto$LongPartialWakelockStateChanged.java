package com.android.os;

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
public final class AtomsProto$LongPartialWakelockStateChanged extends GeneratedMessageLite<AtomsProto$LongPartialWakelockStateChanged, Builder> implements AtomsProto$LongPartialWakelockStateChangedOrBuilder {
    private static final AtomsProto$LongPartialWakelockStateChanged DEFAULT_INSTANCE = new AtomsProto$LongPartialWakelockStateChanged();
    private static volatile Parser<AtomsProto$LongPartialWakelockStateChanged> PARSER;
    private int bitField0_;
    private Internal.ProtobufList<AtomsProto$AttributionNode> attributionNode_ = GeneratedMessageLite.emptyProtobufList();
    private String tag_ = "";
    private String historyTag_ = "";
    private int state_ = 0;

    private AtomsProto$LongPartialWakelockStateChanged() {
    }

    public enum State implements Internal.EnumLite {
        OFF(0),
        ON(1);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.LongPartialWakelockStateChanged.State.1
        };
        private final int value;

        public static State forNumber(int i) {
            if (i == 0) {
                return OFF;
            }
            if (i != 1) {
                return null;
            }
            return ON;
        }

        State(int i) {
            this.value = i;
        }
    }

    public boolean hasTag() {
        return (this.bitField0_ & 1) == 1;
    }

    public String getTag() {
        return this.tag_;
    }

    public boolean hasHistoryTag() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getHistoryTag() {
        return this.historyTag_;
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
            codedOutputStream.writeString(2, getTag());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(3, getHistoryTag());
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
            i2 += CodedOutputStream.computeStringSize(2, getTag());
        }
        if ((this.bitField0_ & 2) == 2) {
            i2 += CodedOutputStream.computeStringSize(3, getHistoryTag());
        }
        if ((this.bitField0_ & 4) == 4) {
            i2 += CodedOutputStream.computeEnumSize(4, this.state_);
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$LongPartialWakelockStateChanged, Builder> implements AtomsProto$LongPartialWakelockStateChangedOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$LongPartialWakelockStateChanged.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$LongPartialWakelockStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.attributionNode_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$LongPartialWakelockStateChanged atomsProto$LongPartialWakelockStateChanged = (AtomsProto$LongPartialWakelockStateChanged) obj2;
                this.attributionNode_ = visitor.visitList(this.attributionNode_, atomsProto$LongPartialWakelockStateChanged.attributionNode_);
                this.tag_ = visitor.visitString(hasTag(), this.tag_, atomsProto$LongPartialWakelockStateChanged.hasTag(), atomsProto$LongPartialWakelockStateChanged.tag_);
                this.historyTag_ = visitor.visitString(hasHistoryTag(), this.historyTag_, atomsProto$LongPartialWakelockStateChanged.hasHistoryTag(), atomsProto$LongPartialWakelockStateChanged.historyTag_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$LongPartialWakelockStateChanged.hasState(), atomsProto$LongPartialWakelockStateChanged.state_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$LongPartialWakelockStateChanged.bitField0_;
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
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.tag_ = readString;
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.historyTag_ = readString2;
                            } else if (readTag != 32) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                int readEnum = codedInputStream.readEnum();
                                if (State.forNumber(readEnum) == null) {
                                    super.mergeVarintField(4, readEnum);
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
                    synchronized (AtomsProto$LongPartialWakelockStateChanged.class) {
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

    public static Parser<AtomsProto$LongPartialWakelockStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
