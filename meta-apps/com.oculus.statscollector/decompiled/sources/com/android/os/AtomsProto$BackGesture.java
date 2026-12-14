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
public final class AtomsProto$BackGesture extends GeneratedMessageLite<AtomsProto$BackGesture, Builder> implements AtomsProto$BackGestureOrBuilder {
    private static final AtomsProto$BackGesture DEFAULT_INSTANCE = new AtomsProto$BackGesture();
    private static volatile Parser<AtomsProto$BackGesture> PARSER;
    private int bitField0_;
    private int type_ = 0;
    private int yCoordinate_ = 0;
    private int xLocation_ = 0;

    public enum BackType implements Internal.EnumLite {
        DEFAULT_BACK_TYPE(0),
        COMPLETED(1),
        COMPLETED_REJECTED(2),
        INCOMPLETE_EXCLUDED(3),
        INCOMPLETE(4);

        private static final Internal.EnumLiteMap<BackType> internalValueMap = new Internal.EnumLiteMap<BackType>() { // from class: com.android.os.AtomsProto.BackGesture.BackType.1
        };
        private final int value;

        BackType(int i) {
            this.value = i;
        }

        public static BackType forNumber(int i) {
            if (i == 0) {
                return DEFAULT_BACK_TYPE;
            }
            if (i == 1) {
                return COMPLETED;
            }
            if (i == 2) {
                return COMPLETED_REJECTED;
            }
            if (i == 3) {
                return INCOMPLETE_EXCLUDED;
            }
            if (i != 4) {
                return null;
            }
            return INCOMPLETE;
        }
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BackGesture, Builder> implements AtomsProto$BackGestureOrBuilder {
        private Builder() {
            super(AtomsProto$BackGesture.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum WindowHorizontalLocation implements Internal.EnumLite {
        DEFAULT_LOCATION(0),
        LEFT(1),
        RIGHT(2);

        private static final Internal.EnumLiteMap<WindowHorizontalLocation> internalValueMap = new Internal.EnumLiteMap<WindowHorizontalLocation>() { // from class: com.android.os.AtomsProto.BackGesture.WindowHorizontalLocation.1
        };
        private final int value;

        WindowHorizontalLocation(int i) {
            this.value = i;
        }

        public static WindowHorizontalLocation forNumber(int i) {
            if (i == 0) {
                return DEFAULT_LOCATION;
            }
            if (i == 1) {
                return LEFT;
            }
            if (i != 2) {
                return null;
            }
            return RIGHT;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BackGesture() {
    }

    public static Parser<AtomsProto$BackGesture> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BackGesture();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BackGesture atomsProto$BackGesture = (AtomsProto$BackGesture) obj2;
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$BackGesture.hasType(), atomsProto$BackGesture.type_);
                this.yCoordinate_ = visitor.visitInt(hasYCoordinate(), this.yCoordinate_, atomsProto$BackGesture.hasYCoordinate(), atomsProto$BackGesture.yCoordinate_);
                this.xLocation_ = visitor.visitInt(hasXLocation(), this.xLocation_, atomsProto$BackGesture.hasXLocation(), atomsProto$BackGesture.xLocation_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BackGesture.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (BackType.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.yCoordinate_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (WindowHorizontalLocation.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(3, readEnum2);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.xLocation_ = readEnum2;
                                }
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
                    synchronized (AtomsProto$BackGesture.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.type_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeInt32Size(2, this.yCoordinate_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeEnumSize(3, this.xLocation_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasXLocation() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasYCoordinate() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.type_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.yCoordinate_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.xLocation_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
