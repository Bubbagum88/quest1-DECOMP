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
public final class AtomsProto$FlashlightStateChanged extends GeneratedMessageLite<AtomsProto$FlashlightStateChanged, Builder> implements AtomsProto$FlashlightStateChangedOrBuilder {
    private static final AtomsProto$FlashlightStateChanged DEFAULT_INSTANCE = new AtomsProto$FlashlightStateChanged();
    private static volatile Parser<AtomsProto$FlashlightStateChanged> PARSER;
    private int bitField0_;
    private Internal.ProtobufList<AtomsProto$AttributionNode> attributionNode_ = GeneratedMessageLite.emptyProtobufList();
    private int state_ = 0;

    private AtomsProto$FlashlightStateChanged() {
    }

    public enum State implements Internal.EnumLite {
        OFF(0),
        ON(1),
        RESET(2);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.FlashlightStateChanged.State.1
        };
        private final int value;

        public static State forNumber(int i) {
            if (i == 0) {
                return OFF;
            }
            if (i == 1) {
                return ON;
            }
            if (i != 2) {
                return null;
            }
            return RESET;
        }

        State(int i) {
            this.value = i;
        }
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
            i2 += CodedOutputStream.computeEnumSize(2, this.state_);
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$FlashlightStateChanged, Builder> implements AtomsProto$FlashlightStateChangedOrBuilder {
        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }

        private Builder() {
            super(AtomsProto$FlashlightStateChanged.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$FlashlightStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.attributionNode_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$FlashlightStateChanged atomsProto$FlashlightStateChanged = (AtomsProto$FlashlightStateChanged) obj2;
                this.attributionNode_ = visitor.visitList(this.attributionNode_, atomsProto$FlashlightStateChanged.attributionNode_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$FlashlightStateChanged.hasState(), atomsProto$FlashlightStateChanged.state_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$FlashlightStateChanged.bitField0_;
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
                                } else if (readTag != 16) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    int readEnum = codedInputStream.readEnum();
                                    if (State.forNumber(readEnum) == null) {
                                        super.mergeVarintField(2, readEnum);
                                    } else {
                                        this.bitField0_ = 1 | this.bitField0_;
                                        this.state_ = readEnum;
                                    }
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
                    synchronized (AtomsProto$FlashlightStateChanged.class) {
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

    public static Parser<AtomsProto$FlashlightStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
