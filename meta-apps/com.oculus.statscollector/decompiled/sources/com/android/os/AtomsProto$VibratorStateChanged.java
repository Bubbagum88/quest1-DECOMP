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
public final class AtomsProto$VibratorStateChanged extends GeneratedMessageLite<AtomsProto$VibratorStateChanged, Builder> implements AtomsProto$VibratorStateChangedOrBuilder {
    private static final AtomsProto$VibratorStateChanged DEFAULT_INSTANCE = new AtomsProto$VibratorStateChanged();
    private static volatile Parser<AtomsProto$VibratorStateChanged> PARSER;
    private int bitField0_;
    private Internal.ProtobufList<AtomsProto$AttributionNode> attributionNode_ = GeneratedMessageLite.emptyProtobufList();
    private int state_ = 0;
    private long durationMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$VibratorStateChanged, Builder> implements AtomsProto$VibratorStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$VibratorStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        OFF(0),
        ON(1);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.VibratorStateChanged.State.1
        };
        private final int value;

        State(int i) {
            this.value = i;
        }

        public static State forNumber(int i) {
            if (i == 0) {
                return OFF;
            }
            if (i != 1) {
                return null;
            }
            return ON;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$VibratorStateChanged() {
    }

    public static Parser<AtomsProto$VibratorStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$VibratorStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.attributionNode_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$VibratorStateChanged atomsProto$VibratorStateChanged = (AtomsProto$VibratorStateChanged) obj2;
                this.attributionNode_ = visitor.visitList(this.attributionNode_, atomsProto$VibratorStateChanged.attributionNode_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$VibratorStateChanged.hasState(), atomsProto$VibratorStateChanged.state_);
                this.durationMillis_ = visitor.visitLong(hasDurationMillis(), this.durationMillis_, atomsProto$VibratorStateChanged.hasDurationMillis(), atomsProto$VibratorStateChanged.durationMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$VibratorStateChanged.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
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
                                    if (State.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.state_ = readEnum;
                                    }
                                } else if (readTag == 24) {
                                    this.bitField0_ |= 2;
                                    this.durationMillis_ = codedInputStream.readInt64();
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$VibratorStateChanged.class) {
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
        int i2 = 0;
        for (int i3 = 0; i3 < this.attributionNode_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.attributionNode_.get(i3));
        }
        if ((this.bitField0_ & 1) == 1) {
            i2 += CodedOutputStream.computeEnumSize(2, this.state_);
        }
        if ((this.bitField0_ & 2) == 2) {
            i2 += CodedOutputStream.computeInt64Size(3, this.durationMillis_);
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasState() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.attributionNode_.size(); i++) {
            codedOutputStream.writeMessage(1, this.attributionNode_.get(i));
        }
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(2, this.state_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(3, this.durationMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
