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
public final class AtomsProto$BubbleUIChanged extends GeneratedMessageLite<AtomsProto$BubbleUIChanged, Builder> implements AtomsProto$BubbleUIChangedOrBuilder {
    private static final AtomsProto$BubbleUIChanged DEFAULT_INSTANCE = new AtomsProto$BubbleUIChanged();
    private static volatile Parser<AtomsProto$BubbleUIChanged> PARSER;
    private int bitField0_;
    private String packageName_ = "";
    private String notificationChannel_ = "";
    private int notificationId_ = 0;
    private int position_ = 0;
    private int totalNumber_ = 0;
    private int action_ = 0;
    private float normalizedXPosition_ = 0.0f;
    private float normalizedYPosition_ = 0.0f;
    private boolean isUnread_ = false;
    private boolean isOngoing_ = false;
    private boolean isForeground_ = false;

    public enum Action implements Internal.EnumLite {
        UNKNOWN(0),
        POSTED(1),
        UPDATED(2),
        EXPANDED(3),
        COLLAPSED(4),
        DISMISSED(5),
        STACK_DISMISSED(6),
        STACK_MOVED(7),
        HEADER_GO_TO_APP(8),
        HEADER_GO_TO_SETTINGS(9),
        PERMISSION_OPT_IN(10),
        PERMISSION_OPT_OUT(11),
        PERMISSION_DIALOG_SHOWN(12),
        SWIPE_LEFT(13),
        SWIPE_RIGHT(14),
        STACK_EXPANDED(15),
        FLYOUT(16);

        private static final Internal.EnumLiteMap<Action> internalValueMap = new Internal.EnumLiteMap<Action>() { // from class: com.android.os.AtomsProto.BubbleUIChanged.Action.1
        };
        private final int value;

        Action(int i) {
            this.value = i;
        }

        public static Action forNumber(int i) {
            switch (i) {
                case 0:
                    return UNKNOWN;
                case 1:
                    return POSTED;
                case 2:
                    return UPDATED;
                case 3:
                    return EXPANDED;
                case 4:
                    return COLLAPSED;
                case 5:
                    return DISMISSED;
                case 6:
                    return STACK_DISMISSED;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return STACK_MOVED;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return HEADER_GO_TO_APP;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return HEADER_GO_TO_SETTINGS;
                case 10:
                    return PERMISSION_OPT_IN;
                case 11:
                    return PERMISSION_OPT_OUT;
                case 12:
                    return PERMISSION_DIALOG_SHOWN;
                case 13:
                    return SWIPE_LEFT;
                case 14:
                    return SWIPE_RIGHT;
                case 15:
                    return STACK_EXPANDED;
                case 16:
                    return FLYOUT;
                default:
                    return null;
            }
        }
    }

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$BubbleUIChanged, Builder> implements AtomsProto$BubbleUIChangedOrBuilder {
        private Builder() {
            super(AtomsProto$BubbleUIChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$BubbleUIChanged() {
    }

    public static Parser<AtomsProto$BubbleUIChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$BubbleUIChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$BubbleUIChanged atomsProto$BubbleUIChanged = (AtomsProto$BubbleUIChanged) obj2;
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$BubbleUIChanged.hasPackageName(), atomsProto$BubbleUIChanged.packageName_);
                this.notificationChannel_ = visitor.visitString(hasNotificationChannel(), this.notificationChannel_, atomsProto$BubbleUIChanged.hasNotificationChannel(), atomsProto$BubbleUIChanged.notificationChannel_);
                this.notificationId_ = visitor.visitInt(hasNotificationId(), this.notificationId_, atomsProto$BubbleUIChanged.hasNotificationId(), atomsProto$BubbleUIChanged.notificationId_);
                this.position_ = visitor.visitInt(hasPosition(), this.position_, atomsProto$BubbleUIChanged.hasPosition(), atomsProto$BubbleUIChanged.position_);
                this.totalNumber_ = visitor.visitInt(hasTotalNumber(), this.totalNumber_, atomsProto$BubbleUIChanged.hasTotalNumber(), atomsProto$BubbleUIChanged.totalNumber_);
                this.action_ = visitor.visitInt(hasAction(), this.action_, atomsProto$BubbleUIChanged.hasAction(), atomsProto$BubbleUIChanged.action_);
                this.normalizedXPosition_ = visitor.visitFloat(hasNormalizedXPosition(), this.normalizedXPosition_, atomsProto$BubbleUIChanged.hasNormalizedXPosition(), atomsProto$BubbleUIChanged.normalizedXPosition_);
                this.normalizedYPosition_ = visitor.visitFloat(hasNormalizedYPosition(), this.normalizedYPosition_, atomsProto$BubbleUIChanged.hasNormalizedYPosition(), atomsProto$BubbleUIChanged.normalizedYPosition_);
                this.isUnread_ = visitor.visitBoolean(hasIsUnread(), this.isUnread_, atomsProto$BubbleUIChanged.hasIsUnread(), atomsProto$BubbleUIChanged.isUnread_);
                this.isOngoing_ = visitor.visitBoolean(hasIsOngoing(), this.isOngoing_, atomsProto$BubbleUIChanged.hasIsOngoing(), atomsProto$BubbleUIChanged.isOngoing_);
                this.isForeground_ = visitor.visitBoolean(hasIsForeground(), this.isForeground_, atomsProto$BubbleUIChanged.hasIsForeground(), atomsProto$BubbleUIChanged.isForeground_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$BubbleUIChanged.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        switch (readTag) {
                            case 0:
                                z = true;
                            case 10:
                                String readString = codedInputStream.readString();
                                this.bitField0_ = 1 | this.bitField0_;
                                this.packageName_ = readString;
                            case 18:
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.notificationChannel_ = readString2;
                            case 24:
                                this.bitField0_ |= 4;
                                this.notificationId_ = codedInputStream.readInt32();
                            case 32:
                                this.bitField0_ |= 8;
                                this.position_ = codedInputStream.readInt32();
                            case 40:
                                this.bitField0_ |= 16;
                                this.totalNumber_ = codedInputStream.readInt32();
                            case 48:
                                int readEnum = codedInputStream.readEnum();
                                if (Action.forNumber(readEnum) == null) {
                                    super.mergeVarintField(6, readEnum);
                                } else {
                                    this.bitField0_ |= 32;
                                    this.action_ = readEnum;
                                }
                            case 61:
                                this.bitField0_ |= 64;
                                this.normalizedXPosition_ = codedInputStream.readFloat();
                            case 69:
                                this.bitField0_ |= 128;
                                this.normalizedYPosition_ = codedInputStream.readFloat();
                            case 72:
                                this.bitField0_ |= 256;
                                this.isUnread_ = codedInputStream.readBool();
                            case 80:
                                this.bitField0_ |= 512;
                                this.isOngoing_ = codedInputStream.readBool();
                            case 88:
                                this.bitField0_ |= 1024;
                                this.isForeground_ = codedInputStream.readBool();
                            default:
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                    z = true;
                                }
                        }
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
                    synchronized (AtomsProto$BubbleUIChanged.class) {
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

    public String getNotificationChannel() {
        return this.notificationChannel_;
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
        int computeStringSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeStringSize(1, getPackageName()) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeStringSize += CodedOutputStream.computeStringSize(2, getNotificationChannel());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeStringSize += CodedOutputStream.computeInt32Size(3, this.notificationId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeStringSize += CodedOutputStream.computeInt32Size(4, this.position_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeStringSize += CodedOutputStream.computeInt32Size(5, this.totalNumber_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeStringSize += CodedOutputStream.computeEnumSize(6, this.action_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeStringSize += CodedOutputStream.computeFloatSize(7, this.normalizedXPosition_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeStringSize += CodedOutputStream.computeFloatSize(8, this.normalizedYPosition_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeStringSize += CodedOutputStream.computeBoolSize(9, this.isUnread_);
        }
        if ((this.bitField0_ & 512) == 512) {
            computeStringSize += CodedOutputStream.computeBoolSize(10, this.isOngoing_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            computeStringSize += CodedOutputStream.computeBoolSize(11, this.isForeground_);
        }
        int serializedSize = computeStringSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAction() {
        return (this.bitField0_ & 32) == 32;
    }

    @Deprecated
    public boolean hasIsForeground() {
        return (this.bitField0_ & 1024) == 1024;
    }

    public boolean hasIsOngoing() {
        return (this.bitField0_ & 512) == 512;
    }

    public boolean hasIsUnread() {
        return (this.bitField0_ & 256) == 256;
    }

    public boolean hasNormalizedXPosition() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasNormalizedYPosition() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasNotificationChannel() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasNotificationId() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasPosition() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasTotalNumber() {
        return (this.bitField0_ & 16) == 16;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeString(1, getPackageName());
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getNotificationChannel());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeInt32(3, this.notificationId_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.position_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeInt32(5, this.totalNumber_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.action_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeFloat(7, this.normalizedXPosition_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeFloat(8, this.normalizedYPosition_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeBool(9, this.isUnread_);
        }
        if ((this.bitField0_ & 512) == 512) {
            codedOutputStream.writeBool(10, this.isOngoing_);
        }
        if ((this.bitField0_ & 1024) == 1024) {
            codedOutputStream.writeBool(11, this.isForeground_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
