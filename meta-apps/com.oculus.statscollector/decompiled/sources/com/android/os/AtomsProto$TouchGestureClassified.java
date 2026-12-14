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
public final class AtomsProto$TouchGestureClassified extends GeneratedMessageLite<AtomsProto$TouchGestureClassified, Builder> implements AtomsProto$TouchGestureClassifiedOrBuilder {
    private static final AtomsProto$TouchGestureClassified DEFAULT_INSTANCE = new AtomsProto$TouchGestureClassified();
    private static volatile Parser<AtomsProto$TouchGestureClassified> PARSER;
    private int bitField0_;
    private String source_ = "";
    private int classification_ = 0;
    private int latencyMillis_ = 0;
    private float displacementPx_ = 0.0f;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$TouchGestureClassified, Builder> implements AtomsProto$TouchGestureClassifiedOrBuilder {
        private Builder() {
            super(AtomsProto$TouchGestureClassified.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Classification implements Internal.EnumLite {
        UNKNOWN_CLASSIFICATION(0),
        SINGLE_TAP(1),
        DOUBLE_TAP(2),
        LONG_PRESS(3),
        DEEP_PRESS(4),
        SCROLL(5);

        private static final Internal.EnumLiteMap<Classification> internalValueMap = new Internal.EnumLiteMap<Classification>() { // from class: com.android.os.AtomsProto.TouchGestureClassified.Classification.1
        };
        private final int value;

        Classification(int i) {
            this.value = i;
        }

        public static Classification forNumber(int i) {
            if (i == 0) {
                return UNKNOWN_CLASSIFICATION;
            }
            if (i == 1) {
                return SINGLE_TAP;
            }
            if (i == 2) {
                return DOUBLE_TAP;
            }
            if (i == 3) {
                return LONG_PRESS;
            }
            if (i == 4) {
                return DEEP_PRESS;
            }
            if (i != 5) {
                return null;
            }
            return SCROLL;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$TouchGestureClassified() {
    }

    public static Parser<AtomsProto$TouchGestureClassified> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$TouchGestureClassified();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$TouchGestureClassified atomsProto$TouchGestureClassified = (AtomsProto$TouchGestureClassified) obj2;
                this.source_ = visitor.visitString(hasSource(), this.source_, atomsProto$TouchGestureClassified.hasSource(), atomsProto$TouchGestureClassified.source_);
                this.classification_ = visitor.visitInt(hasClassification(), this.classification_, atomsProto$TouchGestureClassified.hasClassification(), atomsProto$TouchGestureClassified.classification_);
                this.latencyMillis_ = visitor.visitInt(hasLatencyMillis(), this.latencyMillis_, atomsProto$TouchGestureClassified.hasLatencyMillis(), atomsProto$TouchGestureClassified.latencyMillis_);
                this.displacementPx_ = visitor.visitFloat(hasDisplacementPx(), this.displacementPx_, atomsProto$TouchGestureClassified.hasDisplacementPx(), atomsProto$TouchGestureClassified.displacementPx_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$TouchGestureClassified.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 10) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.source_ = readString;
                            } else if (readTag == 16) {
                                int readEnum = codedInputStream.readEnum();
                                if (Classification.forNumber(readEnum) == null) {
                                    super.mergeVarintField(2, readEnum);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.classification_ = readEnum;
                                }
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.latencyMillis_ = codedInputStream.readInt32();
                            } else if (readTag == 37) {
                                this.bitField0_ |= 8;
                                this.displacementPx_ = codedInputStream.readFloat();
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
                    synchronized (AtomsProto$TouchGestureClassified.class) {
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
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getSource()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeEnumSize(2, this.classification_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt32Size(3, this.latencyMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeFloatSize(4, this.displacementPx_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSource() {
        return this.source_;
    }

    public boolean hasClassification() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasDisplacementPx() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasLatencyMillis() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasSource() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getSource());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.classification_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.latencyMillis_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeFloat(4, this.displacementPx_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
