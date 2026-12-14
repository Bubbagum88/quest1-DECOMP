package android.stats.launcher;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class LauncherTarget extends GeneratedMessageLite<LauncherTarget, Builder> implements LauncherTargetOrBuilder {
    private static final LauncherTarget DEFAULT_INSTANCE = new LauncherTarget();
    private static volatile Parser<LauncherTarget> PARSER;
    private int bitField0_;
    private int type_ = 0;
    private int item_ = 0;
    private int container_ = 0;
    private int control_ = 0;
    private String launchComponent_ = "";
    private int pageId_ = 0;
    private int gridX_ = 0;
    private int gridY_ = 0;

    private LauncherTarget() {
    }

    public enum Type implements Internal.EnumLite {
        NONE(0),
        ITEM_TYPE(1),
        CONTROL_TYPE(2),
        CONTAINER_TYPE(3);

        private static final Internal.EnumLiteMap<Type> internalValueMap = new Internal.EnumLiteMap<Type>() { // from class: android.stats.launcher.LauncherTarget.Type.1
        };
        private final int value;

        public static Type forNumber(int i) {
            if (i == 0) {
                return NONE;
            }
            if (i == 1) {
                return ITEM_TYPE;
            }
            if (i == 2) {
                return CONTROL_TYPE;
            }
            if (i != 3) {
                return null;
            }
            return CONTAINER_TYPE;
        }

        Type(int i) {
            this.value = i;
        }
    }

    public enum Item implements Internal.EnumLite {
        DEFAULT_ITEM(0),
        APP_ICON(1),
        SHORTCUT(2),
        WIDGET(3),
        FOLDER_ICON(4),
        DEEPSHORTCUT(5),
        SEARCHBOX(6),
        EDITTEXT(7),
        NOTIFICATION(8),
        TASK(9);

        private static final Internal.EnumLiteMap<Item> internalValueMap = new Internal.EnumLiteMap<Item>() { // from class: android.stats.launcher.LauncherTarget.Item.1
        };
        private final int value;

        public static Item forNumber(int i) {
            switch (i) {
                case 0:
                    return DEFAULT_ITEM;
                case 1:
                    return APP_ICON;
                case 2:
                    return SHORTCUT;
                case 3:
                    return WIDGET;
                case 4:
                    return FOLDER_ICON;
                case 5:
                    return DEEPSHORTCUT;
                case 6:
                    return SEARCHBOX;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return EDITTEXT;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return NOTIFICATION;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return TASK;
                default:
                    return null;
            }
        }

        Item(int i) {
            this.value = i;
        }
    }

    public enum Container implements Internal.EnumLite {
        DEFAULT_CONTAINER(0),
        HOTSEAT(1),
        FOLDER(2),
        PREDICTION(3),
        SEARCHRESULT(4);

        private static final Internal.EnumLiteMap<Container> internalValueMap = new Internal.EnumLiteMap<Container>() { // from class: android.stats.launcher.LauncherTarget.Container.1
        };
        private final int value;

        public static Container forNumber(int i) {
            if (i == 0) {
                return DEFAULT_CONTAINER;
            }
            if (i == 1) {
                return HOTSEAT;
            }
            if (i == 2) {
                return FOLDER;
            }
            if (i == 3) {
                return PREDICTION;
            }
            if (i != 4) {
                return null;
            }
            return SEARCHRESULT;
        }

        Container(int i) {
            this.value = i;
        }
    }

    public enum Control implements Internal.EnumLite {
        DEFAULT_CONTROL(0),
        MENU(1),
        UNINSTALL(2),
        REMOVE(3);

        private static final Internal.EnumLiteMap<Control> internalValueMap = new Internal.EnumLiteMap<Control>() { // from class: android.stats.launcher.LauncherTarget.Control.1
        };
        private final int value;

        public static Control forNumber(int i) {
            if (i == 0) {
                return DEFAULT_CONTROL;
            }
            if (i == 1) {
                return MENU;
            }
            if (i == 2) {
                return UNINSTALL;
            }
            if (i != 3) {
                return null;
            }
            return REMOVE;
        }

        Control(int i) {
            this.value = i;
        }
    }

    public boolean hasType() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasItem() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasContainer() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasControl() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasLaunchComponent() {
        return (this.bitField0_ & 16) == 16;
    }

    public String getLaunchComponent() {
        return this.launchComponent_;
    }

    public boolean hasPageId() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasGridX() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasGridY() {
        return (this.bitField0_ & 128) == 128;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.type_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeEnum(2, this.item_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.container_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.control_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getLaunchComponent());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeInt32(6, this.pageId_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeInt32(7, this.gridX_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.gridY_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.type_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeEnumSize(2, this.item_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeEnumSize(3, this.container_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeEnumSize(4, this.control_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeEnumSize += CodedOutputStream.computeStringSize(5, getLaunchComponent());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeEnumSize += CodedOutputStream.computeInt32Size(6, this.pageId_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeEnumSize += CodedOutputStream.computeInt32Size(7, this.gridX_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeEnumSize += CodedOutputStream.computeInt32Size(8, this.gridY_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<LauncherTarget, Builder> implements LauncherTargetOrBuilder {
        /* synthetic */ Builder(AnonymousClass1 anonymousClass1) {
            this();
        }

        private Builder() {
            super(LauncherTarget.DEFAULT_INSTANCE);
        }
    }

    /* renamed from: android.stats.launcher.LauncherTarget$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke = new int[GeneratedMessageLite.MethodToInvoke.values().length];

        static {
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_MUTABLE_INSTANCE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.IS_INITIALIZED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MAKE_IMMUTABLE.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.NEW_BUILDER.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.VISIT.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.MERGE_FROM_STREAM.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_DEFAULT_INSTANCE.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[GeneratedMessageLite.MethodToInvoke.GET_PARSER.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AnonymousClass1 anonymousClass1 = null;
        switch (AnonymousClass1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new LauncherTarget();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(anonymousClass1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                LauncherTarget launcherTarget = (LauncherTarget) obj2;
                this.type_ = visitor.visitInt(hasType(), this.type_, launcherTarget.hasType(), launcherTarget.type_);
                this.item_ = visitor.visitInt(hasItem(), this.item_, launcherTarget.hasItem(), launcherTarget.item_);
                this.container_ = visitor.visitInt(hasContainer(), this.container_, launcherTarget.hasContainer(), launcherTarget.container_);
                this.control_ = visitor.visitInt(hasControl(), this.control_, launcherTarget.hasControl(), launcherTarget.control_);
                this.launchComponent_ = visitor.visitString(hasLaunchComponent(), this.launchComponent_, launcherTarget.hasLaunchComponent(), launcherTarget.launchComponent_);
                this.pageId_ = visitor.visitInt(hasPageId(), this.pageId_, launcherTarget.hasPageId(), launcherTarget.pageId_);
                this.gridX_ = visitor.visitInt(hasGridX(), this.gridX_, launcherTarget.hasGridX(), launcherTarget.gridX_);
                this.gridY_ = visitor.visitInt(hasGridY(), this.gridY_, launcherTarget.hasGridY(), launcherTarget.gridY_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= launcherTarget.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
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
                                } else if (readTag == 16) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (Item.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(2, readEnum2);
                                    } else {
                                        this.bitField0_ |= 2;
                                        this.item_ = readEnum2;
                                    }
                                } else if (readTag == 24) {
                                    int readEnum3 = codedInputStream.readEnum();
                                    if (Container.forNumber(readEnum3) == null) {
                                        super.mergeVarintField(3, readEnum3);
                                    } else {
                                        this.bitField0_ |= 4;
                                        this.container_ = readEnum3;
                                    }
                                } else if (readTag == 32) {
                                    int readEnum4 = codedInputStream.readEnum();
                                    if (Control.forNumber(readEnum4) == null) {
                                        super.mergeVarintField(4, readEnum4);
                                    } else {
                                        this.bitField0_ |= 8;
                                        this.control_ = readEnum4;
                                    }
                                } else if (readTag == 42) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 16;
                                    this.launchComponent_ = readString;
                                } else if (readTag == 48) {
                                    this.bitField0_ |= 32;
                                    this.pageId_ = codedInputStream.readInt32();
                                } else if (readTag == 56) {
                                    this.bitField0_ |= 64;
                                    this.gridX_ = codedInputStream.readInt32();
                                } else if (readTag != 64) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    this.bitField0_ |= 128;
                                    this.gridY_ = codedInputStream.readInt32();
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (LauncherTarget.class) {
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

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static Parser<LauncherTarget> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
