package com.android.os;

import android.stats.launcher.LauncherAction;
import android.stats.launcher.LauncherExtension;
import android.stats.launcher.LauncherState;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$LauncherUIChanged extends GeneratedMessageLite<AtomsProto$LauncherUIChanged, Builder> implements AtomsProto$LauncherUIChangedOrBuilder {
    private static final AtomsProto$LauncherUIChanged DEFAULT_INSTANCE = new AtomsProto$LauncherUIChanged();
    private static volatile Parser<AtomsProto$LauncherUIChanged> PARSER;
    private int bitField0_;
    private LauncherExtension extension_;
    private int action_ = 0;
    private int srcState_ = 0;
    private int dstState_ = 0;
    private boolean isSwipeUpEnabled_ = false;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$LauncherUIChanged, Builder> implements AtomsProto$LauncherUIChangedOrBuilder {
        private Builder() {
            super(AtomsProto$LauncherUIChanged.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$LauncherUIChanged() {
    }

    public static Parser<AtomsProto$LauncherUIChanged> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$LauncherUIChanged();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$LauncherUIChanged atomsProto$LauncherUIChanged = (AtomsProto$LauncherUIChanged) obj2;
                this.action_ = visitor.visitInt(hasAction(), this.action_, atomsProto$LauncherUIChanged.hasAction(), atomsProto$LauncherUIChanged.action_);
                this.srcState_ = visitor.visitInt(hasSrcState(), this.srcState_, atomsProto$LauncherUIChanged.hasSrcState(), atomsProto$LauncherUIChanged.srcState_);
                this.dstState_ = visitor.visitInt(hasDstState(), this.dstState_, atomsProto$LauncherUIChanged.hasDstState(), atomsProto$LauncherUIChanged.dstState_);
                this.extension_ = (LauncherExtension) visitor.visitMessage(this.extension_, atomsProto$LauncherUIChanged.extension_);
                this.isSwipeUpEnabled_ = visitor.visitBoolean(hasIsSwipeUpEnabled(), this.isSwipeUpEnabled_, atomsProto$LauncherUIChanged.hasIsSwipeUpEnabled(), atomsProto$LauncherUIChanged.isSwipeUpEnabled_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$LauncherUIChanged.bitField0_;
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
                            if (readTag == 8) {
                                int readEnum = codedInputStream.readEnum();
                                if (LauncherAction.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.action_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (LauncherState.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(2, readEnum2);
                                } else {
                                    this.bitField0_ |= 2;
                                    this.srcState_ = readEnum2;
                                }
                            } else if (readTag == 24) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (LauncherState.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(3, readEnum3);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.dstState_ = readEnum3;
                                }
                            } else if (readTag == 34) {
                                LauncherExtension.Builder builder = (this.bitField0_ & 8) == 8 ? this.extension_.toBuilder() : null;
                                this.extension_ = (LauncherExtension) codedInputStream.readMessage(LauncherExtension.parser(), extensionRegistryLite);
                                if (builder != null) {
                                    builder.mergeFrom((LauncherExtension.Builder) this.extension_);
                                    this.extension_ = builder.buildPartial();
                                }
                                this.bitField0_ |= 8;
                            } else if (readTag == 40) {
                                this.bitField0_ |= 16;
                                this.isSwipeUpEnabled_ = codedInputStream.readBool();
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
                    synchronized (AtomsProto$LauncherUIChanged.class) {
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

    public LauncherExtension getExtension() {
        LauncherExtension launcherExtension = this.extension_;
        return launcherExtension == null ? LauncherExtension.getDefaultInstance() : launcherExtension;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.action_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.srcState_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeEnumSize(3, this.dstState_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeMessageSize(4, getExtension());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeBoolSize(5, this.isSwipeUpEnabled_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasAction() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasDstState() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasIsSwipeUpEnabled() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasSrcState() {
        return (this.bitField0_ & 2) == 2;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.action_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.srcState_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.dstState_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeMessage(4, getExtension());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeBool(5, this.isSwipeUpEnabled_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
