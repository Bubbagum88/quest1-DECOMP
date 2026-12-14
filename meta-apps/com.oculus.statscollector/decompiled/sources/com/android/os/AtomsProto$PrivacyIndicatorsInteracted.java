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
public final class AtomsProto$PrivacyIndicatorsInteracted extends GeneratedMessageLite<AtomsProto$PrivacyIndicatorsInteracted, Builder> implements AtomsProto$PrivacyIndicatorsInteractedOrBuilder {
    private static final AtomsProto$PrivacyIndicatorsInteracted DEFAULT_INSTANCE = new AtomsProto$PrivacyIndicatorsInteracted();
    private static volatile Parser<AtomsProto$PrivacyIndicatorsInteracted> PARSER;
    private int bitField0_;
    private int type_ = 0;
    private String packageName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$PrivacyIndicatorsInteracted, Builder> implements AtomsProto$PrivacyIndicatorsInteractedOrBuilder {
        private Builder() {
            super(AtomsProto$PrivacyIndicatorsInteracted.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum Type implements Internal.EnumLite {
        UNKNOWN(0),
        CHIP_VIEWED(1),
        CHIP_CLICKED(2),
        DIALOG_PRIVACY_SETTINGS(3),
        DIALOG_DISMISS(4),
        DIALOG_LINE_ITEM(5);

        private static final Internal.EnumLiteMap<Type> internalValueMap = new Internal.EnumLiteMap<Type>() { // from class: com.android.os.AtomsProto.PrivacyIndicatorsInteracted.Type.1
        };
        private final int value;

        Type(int i) {
            this.value = i;
        }

        public static Type forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return CHIP_VIEWED;
            }
            if (i == 2) {
                return CHIP_CLICKED;
            }
            if (i == 3) {
                return DIALOG_PRIVACY_SETTINGS;
            }
            if (i == 4) {
                return DIALOG_DISMISS;
            }
            if (i != 5) {
                return null;
            }
            return DIALOG_LINE_ITEM;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$PrivacyIndicatorsInteracted() {
    }

    public static Parser<AtomsProto$PrivacyIndicatorsInteracted> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$PrivacyIndicatorsInteracted();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$PrivacyIndicatorsInteracted atomsProto$PrivacyIndicatorsInteracted = (AtomsProto$PrivacyIndicatorsInteracted) obj2;
                this.type_ = visitor.visitInt(hasType(), this.type_, atomsProto$PrivacyIndicatorsInteracted.hasType(), atomsProto$PrivacyIndicatorsInteracted.type_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$PrivacyIndicatorsInteracted.hasPackageName(), atomsProto$PrivacyIndicatorsInteracted.packageName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$PrivacyIndicatorsInteracted.bitField0_;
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
                                if (Type.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.type_ = readEnum;
                                }
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.packageName_ = readString;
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
                    synchronized (AtomsProto$PrivacyIndicatorsInteracted.class) {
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
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.type_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeStringSize(2, getPackageName());
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasType() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.type_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getPackageName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
