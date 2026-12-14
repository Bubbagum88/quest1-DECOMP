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
public final class AtomsProto$ExclusionRectStateChanged extends GeneratedMessageLite<AtomsProto$ExclusionRectStateChanged, Builder> implements AtomsProto$ExclusionRectStateChangedOrBuilder {
    private static final AtomsProto$ExclusionRectStateChanged DEFAULT_INSTANCE = new AtomsProto$ExclusionRectStateChanged();
    private static volatile Parser<AtomsProto$ExclusionRectStateChanged> PARSER;
    private int bitField0_;
    private String componentName_ = "";
    private int requestedHeight_ = 0;
    private int rejectedHeight_ = 0;
    private int xLocation_ = 0;
    private boolean landscape_ = false;
    private boolean splitscreen_ = false;
    private int durationMillis_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ExclusionRectStateChanged, Builder> implements AtomsProto$ExclusionRectStateChangedOrBuilder {
        private Builder() {
            super(AtomsProto$ExclusionRectStateChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum WindowHorizontalLocation implements Internal.EnumLite {
        DEFAULT_LOCATION(0),
        LEFT(1),
        RIGHT(2);

        private static final Internal.EnumLiteMap<WindowHorizontalLocation> internalValueMap = new Internal.EnumLiteMap<WindowHorizontalLocation>() { // from class: com.android.os.AtomsProto.ExclusionRectStateChanged.WindowHorizontalLocation.1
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

    private AtomsProto$ExclusionRectStateChanged() {
    }

    public static Parser<AtomsProto$ExclusionRectStateChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ExclusionRectStateChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ExclusionRectStateChanged atomsProto$ExclusionRectStateChanged = (AtomsProto$ExclusionRectStateChanged) obj2;
                this.componentName_ = visitor.visitString(hasComponentName(), this.componentName_, atomsProto$ExclusionRectStateChanged.hasComponentName(), atomsProto$ExclusionRectStateChanged.componentName_);
                this.requestedHeight_ = visitor.visitInt(hasRequestedHeight(), this.requestedHeight_, atomsProto$ExclusionRectStateChanged.hasRequestedHeight(), atomsProto$ExclusionRectStateChanged.requestedHeight_);
                this.rejectedHeight_ = visitor.visitInt(hasRejectedHeight(), this.rejectedHeight_, atomsProto$ExclusionRectStateChanged.hasRejectedHeight(), atomsProto$ExclusionRectStateChanged.rejectedHeight_);
                this.xLocation_ = visitor.visitInt(hasXLocation(), this.xLocation_, atomsProto$ExclusionRectStateChanged.hasXLocation(), atomsProto$ExclusionRectStateChanged.xLocation_);
                this.landscape_ = visitor.visitBoolean(hasLandscape(), this.landscape_, atomsProto$ExclusionRectStateChanged.hasLandscape(), atomsProto$ExclusionRectStateChanged.landscape_);
                this.splitscreen_ = visitor.visitBoolean(hasSplitscreen(), this.splitscreen_, atomsProto$ExclusionRectStateChanged.hasSplitscreen(), atomsProto$ExclusionRectStateChanged.splitscreen_);
                this.durationMillis_ = visitor.visitInt(hasDurationMillis(), this.durationMillis_, atomsProto$ExclusionRectStateChanged.hasDurationMillis(), atomsProto$ExclusionRectStateChanged.durationMillis_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ExclusionRectStateChanged.bitField0_;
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
                                this.componentName_ = readString;
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.requestedHeight_ = codedInputStream.readInt32();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.rejectedHeight_ = codedInputStream.readInt32();
                            } else if (readTag == 32) {
                                int readEnum = codedInputStream.readEnum();
                                if (WindowHorizontalLocation.forNumber(readEnum) == null) {
                                    super.mergeVarintField(4, readEnum);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.xLocation_ = readEnum;
                                }
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.landscape_ = codedInputStream.readBool();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.splitscreen_ = codedInputStream.readBool();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.durationMillis_ = codedInputStream.readInt32();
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
                    synchronized (AtomsProto$ExclusionRectStateChanged.class) {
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

    public String getComponentName() {
        return this.componentName_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getComponentName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeInt32Size(2, this.requestedHeight_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt32Size(3, this.rejectedHeight_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeEnumSize(4, this.xLocation_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeBoolSize(5, this.landscape_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeBoolSize(6, this.splitscreen_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt32Size(7, this.durationMillis_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasComponentName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasDurationMillis() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasLandscape() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasRejectedHeight() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasRequestedHeight() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasSplitscreen() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasXLocation() {
        return (this.bitField0_ & 8) == 8;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getComponentName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeInt32(2, this.requestedHeight_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.rejectedHeight_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.xLocation_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.landscape_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(6, this.splitscreen_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.durationMillis_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
