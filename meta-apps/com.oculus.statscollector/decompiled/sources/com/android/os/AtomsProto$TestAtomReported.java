package com.android.os;

import com.android.os.AtomsProto$TrainExperimentIds;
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
public final class AtomsProto$TestAtomReported extends GeneratedMessageLite<AtomsProto$TestAtomReported, Builder> implements AtomsProto$TestAtomReportedOrBuilder {
    private static final AtomsProto$TestAtomReported DEFAULT_INSTANCE = new AtomsProto$TestAtomReported();
    private static volatile Parser<AtomsProto$TestAtomReported> PARSER;
    private int bitField0_;
    private AtomsProto$TrainExperimentIds bytesField_;
    private Internal.ProtobufList<AtomsProto$AttributionNode> attributionNode_ = GeneratedMessageLite.emptyProtobufList();
    private int intField_ = 0;
    private long longField_ = 0;
    private float floatField_ = 0.0f;
    private String stringField_ = "";
    private boolean booleanField_ = false;
    private int state_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$TestAtomReported, Builder> implements AtomsProto$TestAtomReportedOrBuilder {
        private Builder() {
            super(AtomsProto$TestAtomReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum State implements Internal.EnumLite {
        UNKNOWN(0),
        OFF(1),
        ON(2);

        private static final Internal.EnumLiteMap<State> internalValueMap = new Internal.EnumLiteMap<State>() { // from class: com.android.os.AtomsProto.TestAtomReported.State.1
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
                return OFF;
            }
            if (i != 2) {
                return null;
            }
            return ON;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$TestAtomReported() {
    }

    public static Parser<AtomsProto$TestAtomReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$TestAtomReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.attributionNode_.makeImmutable();
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$TestAtomReported atomsProto$TestAtomReported = (AtomsProto$TestAtomReported) obj2;
                this.attributionNode_ = visitor.visitList(this.attributionNode_, atomsProto$TestAtomReported.attributionNode_);
                this.intField_ = visitor.visitInt(hasIntField(), this.intField_, atomsProto$TestAtomReported.hasIntField(), atomsProto$TestAtomReported.intField_);
                this.longField_ = visitor.visitLong(hasLongField(), this.longField_, atomsProto$TestAtomReported.hasLongField(), atomsProto$TestAtomReported.longField_);
                this.floatField_ = visitor.visitFloat(hasFloatField(), this.floatField_, atomsProto$TestAtomReported.hasFloatField(), atomsProto$TestAtomReported.floatField_);
                this.stringField_ = visitor.visitString(hasStringField(), this.stringField_, atomsProto$TestAtomReported.hasStringField(), atomsProto$TestAtomReported.stringField_);
                this.booleanField_ = visitor.visitBoolean(hasBooleanField(), this.booleanField_, atomsProto$TestAtomReported.hasBooleanField(), atomsProto$TestAtomReported.booleanField_);
                this.state_ = visitor.visitInt(hasState(), this.state_, atomsProto$TestAtomReported.hasState(), atomsProto$TestAtomReported.state_);
                this.bytesField_ = (AtomsProto$TrainExperimentIds) visitor.visitMessage(this.bytesField_, atomsProto$TestAtomReported.bytesField_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$TestAtomReported.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.intField_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 2;
                                this.longField_ = codedInputStream.readInt64();
                            } else if (readTag == 37) {
                                this.bitField0_ |= 4;
                                this.floatField_ = codedInputStream.readFloat();
                            } else if (readTag == 42) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.stringField_ = readString;
                            } else if (readTag == 48) {
                                this.bitField0_ |= 16;
                                this.booleanField_ = codedInputStream.readBool();
                            } else if (readTag == 56) {
                                int readEnum = codedInputStream.readEnum();
                                if (State.forNumber(readEnum) == null) {
                                    super.mergeVarintField(7, readEnum);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.state_ = readEnum;
                                }
                            } else if (readTag == 66) {
                                AtomsProto$TrainExperimentIds.Builder builder = (this.bitField0_ & 64) == 64 ? this.bytesField_.toBuilder() : null;
                                this.bytesField_ = (AtomsProto$TrainExperimentIds) codedInputStream.readMessage(AtomsProto$TrainExperimentIds.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((AtomsProto$TrainExperimentIds.Builder) this.bytesField_);
                                    this.bytesField_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 64;
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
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
                    synchronized (AtomsProto$TestAtomReported.class) {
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

    public AtomsProto$TrainExperimentIds getBytesField() {
        AtomsProto$TrainExperimentIds atomsProto$TrainExperimentIds = this.bytesField_;
        return atomsProto$TrainExperimentIds == null ? AtomsProto$TrainExperimentIds.getDefaultInstance() : atomsProto$TrainExperimentIds;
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
            i2 += CodedOutputStream.computeInt32Size(2, this.intField_);
        }
        if ((this.bitField0_ & 2) == 2) {
            i2 += CodedOutputStream.computeInt64Size(3, this.longField_);
        }
        if ((this.bitField0_ & 4) == 4) {
            i2 += CodedOutputStream.computeFloatSize(4, this.floatField_);
        }
        if ((this.bitField0_ & 8) == 8) {
            i2 += CodedOutputStream.computeStringSize(5, getStringField());
        }
        if ((this.bitField0_ & 16) == 16) {
            i2 += CodedOutputStream.computeBoolSize(6, this.booleanField_);
        }
        if ((this.bitField0_ & 32) == 32) {
            i2 += CodedOutputStream.computeEnumSize(7, this.state_);
        }
        if ((this.bitField0_ & 64) == 64) {
            i2 += CodedOutputStream.computeMessageSize(8, getBytesField());
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getStringField() {
        return this.stringField_;
    }

    public boolean hasBooleanField() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasFloatField() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasIntField() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasLongField() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasState() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasStringField() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.attributionNode_.size(); i++) {
            codedOutputStream.writeMessage(1, this.attributionNode_.get(i));
        }
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(2, this.intField_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt64(3, this.longField_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeFloat(4, this.floatField_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(5, getStringField());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(6, this.booleanField_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(7, this.state_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeMessage(8, getBytesField());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
