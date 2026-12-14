package com.android.os;

import android.app.settings.Action;
import android.app.settings.PageId;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$SettingsUIChanged extends GeneratedMessageLite<AtomsProto$SettingsUIChanged, Builder> implements AtomsProto$SettingsUIChangedOrBuilder {
    private static final AtomsProto$SettingsUIChanged DEFAULT_INSTANCE = new AtomsProto$SettingsUIChanged();
    private static volatile Parser<AtomsProto$SettingsUIChanged> PARSER;
    private int bitField0_;
    private int attribution_ = 0;
    private int action_ = 0;
    private int pageId_ = 0;
    private String changedPreferenceKey_ = "";
    private long changedPreferenceIntValue_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$SettingsUIChanged, Builder> implements AtomsProto$SettingsUIChangedOrBuilder {
        private Builder() {
            super(AtomsProto$SettingsUIChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$SettingsUIChanged() {
    }

    public static Parser<AtomsProto$SettingsUIChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$SettingsUIChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$SettingsUIChanged atomsProto$SettingsUIChanged = (AtomsProto$SettingsUIChanged) obj2;
                this.attribution_ = visitor.visitInt(hasAttribution(), this.attribution_, atomsProto$SettingsUIChanged.hasAttribution(), atomsProto$SettingsUIChanged.attribution_);
                this.action_ = visitor.visitInt(hasAction(), this.action_, atomsProto$SettingsUIChanged.hasAction(), atomsProto$SettingsUIChanged.action_);
                this.pageId_ = visitor.visitInt(hasPageId(), this.pageId_, atomsProto$SettingsUIChanged.hasPageId(), atomsProto$SettingsUIChanged.pageId_);
                this.changedPreferenceKey_ = visitor.visitString(hasChangedPreferenceKey(), this.changedPreferenceKey_, atomsProto$SettingsUIChanged.hasChangedPreferenceKey(), atomsProto$SettingsUIChanged.changedPreferenceKey_);
                this.changedPreferenceIntValue_ = visitor.visitLong(hasChangedPreferenceIntValue(), this.changedPreferenceIntValue_, atomsProto$SettingsUIChanged.hasChangedPreferenceIntValue(), atomsProto$SettingsUIChanged.changedPreferenceIntValue_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$SettingsUIChanged.bitField0_;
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
                                if (PageId.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.attribution_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (Action.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.action_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (PageId.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(3, readEnum3);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.pageId_ = readEnum3;
                                }
                            } else if (readTag == 34) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 8;
                                this.changedPreferenceKey_ = readString;
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.changedPreferenceIntValue_ = codedInputStream.readInt64();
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
                    synchronized (AtomsProto$SettingsUIChanged.class) {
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

    public String getChangedPreferenceKey() {
        return this.changedPreferenceKey_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.attribution_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.action_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeEnumSize(3, this.pageId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeStringSize(4, getChangedPreferenceKey());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeInt64Size(5, this.changedPreferenceIntValue_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAction() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasAttribution() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasChangedPreferenceIntValue() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasChangedPreferenceKey() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasPageId() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.attribution_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.action_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.pageId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getChangedPreferenceKey());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt64(5, this.changedPreferenceIntValue_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
