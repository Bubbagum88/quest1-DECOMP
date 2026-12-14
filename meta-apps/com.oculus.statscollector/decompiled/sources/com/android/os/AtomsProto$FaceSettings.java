package com.android.os;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$FaceSettings extends GeneratedMessageLite<AtomsProto$FaceSettings, Builder> implements AtomsProto$FaceSettingsOrBuilder {
    private static final AtomsProto$FaceSettings DEFAULT_INSTANCE = new AtomsProto$FaceSettings();
    private static volatile Parser<AtomsProto$FaceSettings> PARSER;
    private int bitField0_;
    private boolean unlockKeyguardEnabled_ = false;
    private boolean unlockDismissesKeyguard_ = false;
    private boolean unlockAttentionRequired_ = false;
    private boolean unlockAppEnabled_ = false;
    private boolean unlockAlwaysRequireConfirmation_ = false;
    private boolean unlockDiversityRequired_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$FaceSettings, Builder> implements AtomsProto$FaceSettingsOrBuilder {
        private Builder() {
            super(AtomsProto$FaceSettings.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$FaceSettings() {
    }

    public static Parser<AtomsProto$FaceSettings> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$FaceSettings();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$FaceSettings atomsProto$FaceSettings = (AtomsProto$FaceSettings) obj2;
                this.unlockKeyguardEnabled_ = visitor.visitBoolean(hasUnlockKeyguardEnabled(), this.unlockKeyguardEnabled_, atomsProto$FaceSettings.hasUnlockKeyguardEnabled(), atomsProto$FaceSettings.unlockKeyguardEnabled_);
                this.unlockDismissesKeyguard_ = visitor.visitBoolean(hasUnlockDismissesKeyguard(), this.unlockDismissesKeyguard_, atomsProto$FaceSettings.hasUnlockDismissesKeyguard(), atomsProto$FaceSettings.unlockDismissesKeyguard_);
                this.unlockAttentionRequired_ = visitor.visitBoolean(hasUnlockAttentionRequired(), this.unlockAttentionRequired_, atomsProto$FaceSettings.hasUnlockAttentionRequired(), atomsProto$FaceSettings.unlockAttentionRequired_);
                this.unlockAppEnabled_ = visitor.visitBoolean(hasUnlockAppEnabled(), this.unlockAppEnabled_, atomsProto$FaceSettings.hasUnlockAppEnabled(), atomsProto$FaceSettings.unlockAppEnabled_);
                this.unlockAlwaysRequireConfirmation_ = visitor.visitBoolean(hasUnlockAlwaysRequireConfirmation(), this.unlockAlwaysRequireConfirmation_, atomsProto$FaceSettings.hasUnlockAlwaysRequireConfirmation(), atomsProto$FaceSettings.unlockAlwaysRequireConfirmation_);
                this.unlockDiversityRequired_ = visitor.visitBoolean(hasUnlockDiversityRequired(), this.unlockDiversityRequired_, atomsProto$FaceSettings.hasUnlockDiversityRequired(), atomsProto$FaceSettings.unlockDiversityRequired_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$FaceSettings.bitField0_;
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
                                this.bitField0_ |= 1;
                                this.unlockKeyguardEnabled_ = codedInputStream.readBool();
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.unlockDismissesKeyguard_ = codedInputStream.readBool();
                            } else if (readTag == 24) {
                                this.bitField0_ |= 4;
                                this.unlockAttentionRequired_ = codedInputStream.readBool();
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.unlockAppEnabled_ = codedInputStream.readBool();
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.unlockAlwaysRequireConfirmation_ = codedInputStream.readBool();
                            } else if (readTag == 48) {
                                this.bitField0_ |= 32;
                                this.unlockDiversityRequired_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$FaceSettings.class) {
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
        int computeBoolSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeBoolSize(1, this.unlockKeyguardEnabled_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeBoolSize += CodedOutputStream.computeBoolSize(2, this.unlockDismissesKeyguard_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeBoolSize += CodedOutputStream.computeBoolSize(3, this.unlockAttentionRequired_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeBoolSize += CodedOutputStream.computeBoolSize(4, this.unlockAppEnabled_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeBoolSize += CodedOutputStream.computeBoolSize(5, this.unlockAlwaysRequireConfirmation_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeBoolSize += CodedOutputStream.computeBoolSize(6, this.unlockDiversityRequired_);
        }
        int serializedSize = computeBoolSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasUnlockAlwaysRequireConfirmation() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasUnlockAppEnabled() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasUnlockAttentionRequired() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasUnlockDismissesKeyguard() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasUnlockDiversityRequired() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasUnlockKeyguardEnabled() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeBool(1, this.unlockKeyguardEnabled_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeBool(2, this.unlockDismissesKeyguard_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeBool(3, this.unlockAttentionRequired_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeBool(4, this.unlockAppEnabled_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.unlockAlwaysRequireConfirmation_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeBool(6, this.unlockDiversityRequired_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
