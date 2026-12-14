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
public final class AtomsProto$SettingChanged extends GeneratedMessageLite<AtomsProto$SettingChanged, Builder> implements AtomsProto$SettingChangedOrBuilder {
    private static final AtomsProto$SettingChanged DEFAULT_INSTANCE = new AtomsProto$SettingChanged();
    private static volatile Parser<AtomsProto$SettingChanged> PARSER;
    private int bitField0_;
    private String setting_ = "";
    private String value_ = "";
    private String newValue_ = "";
    private String prevValue_ = "";
    private String tag_ = "";
    private boolean isDefault_ = false;
    private int user_ = 0;
    private int reason_ = 1;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$SettingChanged, Builder> implements AtomsProto$SettingChangedOrBuilder {
        private Builder() {
            super(AtomsProto$SettingChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum ChangeReason implements Internal.EnumLite {
        UPDATED(1),
        DELETED(2);

        private static final Internal.EnumLiteMap<ChangeReason> internalValueMap = new Internal.EnumLiteMap<ChangeReason>() { // from class: com.android.os.AtomsProto.SettingChanged.ChangeReason.1
        };
        private final int value;

        ChangeReason(int i) {
            this.value = i;
        }

        public static ChangeReason forNumber(int i) {
            if (i == 1) {
                return UPDATED;
            }
            if (i != 2) {
                return null;
            }
            return DELETED;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$SettingChanged() {
    }

    public static Parser<AtomsProto$SettingChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$SettingChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$SettingChanged atomsProto$SettingChanged = (AtomsProto$SettingChanged) obj2;
                this.setting_ = visitor.visitString(hasSetting(), this.setting_, atomsProto$SettingChanged.hasSetting(), atomsProto$SettingChanged.setting_);
                this.value_ = visitor.visitString(hasValue(), this.value_, atomsProto$SettingChanged.hasValue(), atomsProto$SettingChanged.value_);
                this.newValue_ = visitor.visitString(hasNewValue(), this.newValue_, atomsProto$SettingChanged.hasNewValue(), atomsProto$SettingChanged.newValue_);
                this.prevValue_ = visitor.visitString(hasPrevValue(), this.prevValue_, atomsProto$SettingChanged.hasPrevValue(), atomsProto$SettingChanged.prevValue_);
                this.tag_ = visitor.visitString(hasTag(), this.tag_, atomsProto$SettingChanged.hasTag(), atomsProto$SettingChanged.tag_);
                this.isDefault_ = visitor.visitBoolean(hasIsDefault(), this.isDefault_, atomsProto$SettingChanged.hasIsDefault(), atomsProto$SettingChanged.isDefault_);
                this.user_ = visitor.visitInt(hasUser(), this.user_, atomsProto$SettingChanged.hasUser(), atomsProto$SettingChanged.user_);
                this.reason_ = visitor.visitInt(hasReason(), this.reason_, atomsProto$SettingChanged.hasReason(), atomsProto$SettingChanged.reason_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$SettingChanged.bitField0_;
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
                                this.setting_ = readString;
                            } else if (readTag == 18) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.value_ = readString2;
                            } else if (readTag == 26) {
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.newValue_ = readString3;
                            } else if (readTag == 34) {
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.prevValue_ = readString4;
                            } else if (readTag == 42) {
                                String readString5 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.tag_ = readString5;
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.isDefault_ = codedInputStream.readBool();
                            } else if (readTag == 56) {
                                this.bitField0_ |= 64;
                                this.user_ = codedInputStream.readInt32();
                            } else if (readTag == 64) {
                                int readEnum = codedInputStream.readEnum();
                                if (ChangeReason.forNumber(readEnum) == null) {
                                    super.mergeVarintField(8, readEnum);
                                } else {
                                    this.bitField0_ |= 128;
                                    this.reason_ = readEnum;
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
                    synchronized (AtomsProto$SettingChanged.class) {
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

    public String getNewValue() {
        return this.newValue_;
    }

    public String getPrevValue() {
        return this.prevValue_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getSetting()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getValue());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeStringSize(3, getNewValue());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeStringSize(4, getPrevValue());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeStringSize(5, getTag());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeBoolSize(6, this.isDefault_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeInt32Size(7, this.user_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeEnumSize(8, this.reason_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getSetting() {
        return this.setting_;
    }

    public String getTag() {
        return this.tag_;
    }

    public String getValue() {
        return this.value_;
    }

    public boolean hasIsDefault() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasNewValue() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasPrevValue() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasReason() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasSetting() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasTag() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasUser() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasValue() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getSetting());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getValue());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getNewValue());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getPrevValue());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getTag());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(6, this.isDefault_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.user_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeEnum(8, this.reason_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
