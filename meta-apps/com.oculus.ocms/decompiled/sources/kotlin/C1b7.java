package kotlin;

import com.oculus.ocms.defaultapps.dumper.DefaultAppsDumperPlugin;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.Deprecated;
import kotlin.Metadata;
import kotlinx.coroutines.InternalCoroutinesApi;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InternalCoroutinesApi
@Metadata(d1 = {"\u0000è\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010 \n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\n\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0002\b\u0017\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\u0001\n\u0002\b\u0012\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0010\b\n\u0002\b\u0010\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u000e\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0012\b\u0017\u0018\u00002\u00020X2\u00020\u00172\u00020\u007f2\u00030Ã\u0001:\u0006Ò\u0001Ó\u0001Ô\u0001B\u000f\u0012\u0006\u0010\u0002\u001a\u00020\u0001¢\u0006\u0004\b\u0003\u0010\u0004J'\u0010\u000b\u001a\u00020\u00012\u0006\u0010\u0006\u001a\u00020\u00052\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010\n\u001a\u00020\tH\u0002¢\u0006\u0004\b\u000b\u0010\fJ%\u0010\u0012\u001a\u00020\u00112\u0006\u0010\u000e\u001a\u00020\r2\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\u000fH\u0002¢\u0006\u0004\b\u0012\u0010\u0013J\u0019\u0010\u0015\u001a\u00020\u00112\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0014¢\u0006\u0004\b\u0015\u0010\u0016J\u0015\u0010\u001a\u001a\u00020\u00192\u0006\u0010\u0018\u001a\u00020\u0017¢\u0006\u0004\b\u001a\u0010\u001bJ\u0015\u0010\u001e\u001a\u0004\u0018\u00010\u0005H\u0080@ø\u0001\u0000¢\u0006\u0004\b\u001c\u0010\u001dJ\u0015\u0010\u001f\u001a\u0004\u0018\u00010\u0005H\u0082@ø\u0001\u0000¢\u0006\u0004\b\u001f\u0010\u001dJ\u0019\u0010!\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\rH\u0017¢\u0006\u0004\b!\u0010\"J\u001f\u0010!\u001a\u00020\u00112\u000e\u0010 \u001a\n\u0018\u00010#j\u0004\u0018\u0001`$H\u0016¢\u0006\u0004\b!\u0010%J\u0017\u0010&\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\r¢\u0006\u0004\b&\u0010\"J\u0019\u0010)\u001a\u00020\u00012\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\b'\u0010(J\u0017\u0010*\u001a\u00020\u00112\u0006\u0010 \u001a\u00020\rH\u0016¢\u0006\u0004\b*\u0010+J\u001b\u0010,\u001a\u0004\u0018\u00010\u00052\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b,\u0010-J\u0017\u0010.\u001a\u00020\u00012\u0006\u0010 \u001a\u00020\rH\u0002¢\u0006\u0004\b.\u0010\"J\u000f\u00100\u001a\u00020/H\u0014¢\u0006\u0004\b0\u00101J\u0017\u00102\u001a\u00020\u00012\u0006\u0010 \u001a\u00020\rH\u0016¢\u0006\u0004\b2\u0010\"J!\u00105\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u0002032\b\u00104\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b5\u00106J)\u0010;\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u0002072\u0006\u00109\u001a\u0002082\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b;\u0010<J\u0019\u0010=\u001a\u00020\r2\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\b=\u0010>J(\u0010C\u001a\u00020@2\n\b\u0002\u0010?\u001a\u0004\u0018\u00010/2\n\b\u0002\u0010 \u001a\u0004\u0018\u00010\rH\u0080\b¢\u0006\u0004\bA\u0010BJ#\u0010D\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0014\u001a\u0002072\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\bD\u0010EJ\u0019\u0010F\u001a\u0004\u0018\u0001082\u0006\u0010\u0014\u001a\u000203H\u0002¢\u0006\u0004\bF\u0010GJ\u0011\u0010H\u001a\u00060#j\u0002`$¢\u0006\u0004\bH\u0010IJ\u0013\u0010J\u001a\u00060#j\u0002`$H\u0016¢\u0006\u0004\bJ\u0010IJ\u0011\u0010M\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\bK\u0010LJ\u000f\u0010N\u001a\u0004\u0018\u00010\r¢\u0006\u0004\bN\u0010OJ'\u0010P\u001a\u0004\u0018\u00010\r2\u0006\u0010\u0014\u001a\u0002072\f\u0010\u0010\u001a\b\u0012\u0004\u0012\u00020\r0\u000fH\u0002¢\u0006\u0004\bP\u0010QJ\u0019\u0010R\u001a\u0004\u0018\u00010\u00072\u0006\u0010\u0014\u001a\u000203H\u0002¢\u0006\u0004\bR\u0010SJ\u0017\u0010U\u001a\u00020\u00012\u0006\u0010T\u001a\u00020\rH\u0014¢\u0006\u0004\bU\u0010\"J\u0017\u0010W\u001a\u00020\u00112\u0006\u0010T\u001a\u00020\rH\u0010¢\u0006\u0004\bV\u0010+J\u0019\u0010Z\u001a\u00020\u00112\b\u0010Y\u001a\u0004\u0018\u00010XH\u0004¢\u0006\u0004\bZ\u0010[JF\u0010d\u001a\u00020c2\u0006\u0010\\\u001a\u00020\u00012\u0006\u0010]\u001a\u00020\u00012'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a¢\u0006\u0004\bd\u0010eJ6\u0010d\u001a\u00020c2'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a¢\u0006\u0004\bd\u0010fJ\u0013\u0010g\u001a\u00020\u0011H\u0086@ø\u0001\u0000¢\u0006\u0004\bg\u0010\u001dJ\u000f\u0010h\u001a\u00020\u0001H\u0002¢\u0006\u0004\bh\u0010iJ\u0013\u0010j\u001a\u00020\u0011H\u0082@ø\u0001\u0000¢\u0006\u0004\bj\u0010\u001dJ&\u0010m\u001a\u00020l2\u0014\u0010k\u001a\u0010\u0012\u0006\u0012\u0004\u0018\u00010\u0005\u0012\u0004\u0012\u00020\u00110^H\u0082\b¢\u0006\u0004\bm\u0010nJ\u001b\u0010o\u001a\u0004\u0018\u00010\u00052\b\u0010 \u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0004\bo\u0010-J\u0019\u0010q\u001a\u00020\u00012\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\bp\u0010(J\u001b\u0010s\u001a\u0004\u0018\u00010\u00052\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0000¢\u0006\u0004\br\u0010-J@\u0010t\u001a\u00020\t2'\u0010b\u001a#\u0012\u0015\u0012\u0013\u0018\u00010\r¢\u0006\f\b_\u0012\b\b`\u0012\u0004\b\b( \u0012\u0004\u0012\u00020\u00110^j\u0002`a2\u0006\u0010\\\u001a\u00020\u0001H\u0002¢\u0006\u0004\bt\u0010uJ\u000f\u0010w\u001a\u00020/H\u0010¢\u0006\u0004\bv\u00101J\u001f\u0010x\u001a\u00020\u00112\u0006\u0010\b\u001a\u00020\u00072\u0006\u0010 \u001a\u00020\rH\u0002¢\u0006\u0004\bx\u0010yJ.\u0010{\u001a\u00020\u0011\"\n\b\u0000\u0010z\u0018\u0001*\u00020\t2\u0006\u0010\b\u001a\u00020\u00072\b\u0010 \u001a\u0004\u0018\u00010\rH\u0082\b¢\u0006\u0004\b{\u0010yJ\u0019\u0010\\\u001a\u00020\u00112\b\u0010 \u001a\u0004\u0018\u00010\rH\u0014¢\u0006\u0004\b\\\u0010+J\u0019\u0010|\u001a\u00020\u00112\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0014¢\u0006\u0004\b|\u0010\u0016J\u000f\u0010}\u001a\u00020\u0011H\u0014¢\u0006\u0004\b}\u0010~J\u0019\u0010\u0081\u0001\u001a\u00020\u00112\u0007\u0010\u0080\u0001\u001a\u00020\u007f¢\u0006\u0006\b\u0081\u0001\u0010\u0082\u0001J\u001b\u0010\u0084\u0001\u001a\u00020\u00112\u0007\u0010\u0014\u001a\u00030\u0083\u0001H\u0002¢\u0006\u0006\b\u0084\u0001\u0010\u0085\u0001J\u001a\u0010\u0086\u0001\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\tH\u0002¢\u0006\u0006\b\u0086\u0001\u0010\u0087\u0001JI\u0010\u008c\u0001\u001a\u00020\u0011\"\u0005\b\u0000\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00000\u0089\u00012\u001d\u0010k\u001a\u0019\b\u0001\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00000\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050^ø\u0001\u0000¢\u0006\u0006\b\u008c\u0001\u0010\u008d\u0001JX\u0010\u0091\u0001\u001a\u00020\u0011\"\u0004\b\u0000\u0010z\"\u0005\b\u0001\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00010\u0089\u00012$\u0010k\u001a \b\u0001\u0012\u0004\u0012\u00028\u0000\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00010\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u008e\u0001H\u0000ø\u0001\u0000¢\u0006\u0006\b\u008f\u0001\u0010\u0090\u0001J\u001a\u0010\u0093\u0001\u001a\u00020\u00112\u0006\u0010\n\u001a\u00020\tH\u0000¢\u0006\u0006\b\u0092\u0001\u0010\u0087\u0001JX\u0010\u0095\u0001\u001a\u00020\u0011\"\u0004\b\u0000\u0010z\"\u0005\b\u0001\u0010\u0088\u00012\u000e\u0010\u008a\u0001\u001a\t\u0012\u0004\u0012\u00028\u00010\u0089\u00012$\u0010k\u001a \b\u0001\u0012\u0004\u0012\u00028\u0000\u0012\u000b\u0012\t\u0012\u0004\u0012\u00028\u00010\u008b\u0001\u0012\u0006\u0012\u0004\u0018\u00010\u00050\u008e\u0001H\u0000ø\u0001\u0000¢\u0006\u0006\b\u0094\u0001\u0010\u0090\u0001J\u000f\u0010\u0096\u0001\u001a\u00020\u0001¢\u0006\u0005\b\u0096\u0001\u0010iJ\u001d\u0010\u0098\u0001\u001a\u00030\u0097\u00012\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u0098\u0001\u0010\u0099\u0001J\u001c\u0010\u009a\u0001\u001a\u00020/2\b\u0010\u0014\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u009a\u0001\u0010\u009b\u0001J\u0011\u0010\u009c\u0001\u001a\u00020/H\u0007¢\u0006\u0005\b\u009c\u0001\u00101J\u0011\u0010\u009d\u0001\u001a\u00020/H\u0016¢\u0006\u0005\b\u009d\u0001\u00101J$\u0010\u009e\u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002032\b\u00104\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b\u009e\u0001\u0010\u009f\u0001J\"\u0010 \u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002032\u0006\u0010\u000e\u001a\u00020\rH\u0002¢\u0006\u0006\b \u0001\u0010¡\u0001J(\u0010¢\u0001\u001a\u0004\u0018\u00010\u00052\b\u0010\u0014\u001a\u0004\u0018\u00010\u00052\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b¢\u0001\u0010£\u0001J&\u0010¤\u0001\u001a\u0004\u0018\u00010\u00052\u0006\u0010\u0014\u001a\u0002032\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0002¢\u0006\u0006\b¤\u0001\u0010¥\u0001J-\u0010¦\u0001\u001a\u00020\u00012\u0006\u0010\u0014\u001a\u0002072\u0006\u0010\u0018\u001a\u0002082\b\u0010:\u001a\u0004\u0018\u00010\u0005H\u0082\u0010¢\u0006\u0006\b¦\u0001\u0010§\u0001J\u0019\u0010©\u0001\u001a\u0004\u0018\u000108*\u00030¨\u0001H\u0002¢\u0006\u0006\b©\u0001\u0010ª\u0001J\u001f\u0010«\u0001\u001a\u00020\u0011*\u00020\u00072\b\u0010 \u001a\u0004\u0018\u00010\rH\u0002¢\u0006\u0005\b«\u0001\u0010yJ&\u0010¬\u0001\u001a\u00060#j\u0002`$*\u00020\r2\n\b\u0002\u0010?\u001a\u0004\u0018\u00010/H\u0004¢\u0006\u0006\b¬\u0001\u0010\u00ad\u0001R\u001b\u0010±\u0001\u001a\t\u0012\u0004\u0012\u00020X0®\u00018F¢\u0006\b\u001a\u0006\b¯\u0001\u0010°\u0001R\u0018\u0010³\u0001\u001a\u0004\u0018\u00010\r8DX\u0084\u0004¢\u0006\u0007\u001a\u0005\b²\u0001\u0010OR\u0016\u0010µ\u0001\u001a\u00020\u00018DX\u0084\u0004¢\u0006\u0007\u001a\u0005\b´\u0001\u0010iR\u0016\u0010·\u0001\u001a\u00020\u00018PX\u0090\u0004¢\u0006\u0007\u001a\u0005\b¶\u0001\u0010iR\u0016\u0010¸\u0001\u001a\u00020\u00018VX\u0096\u0004¢\u0006\u0007\u001a\u0005\b¸\u0001\u0010iR\u0013\u0010¹\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\b¹\u0001\u0010iR\u0013\u0010º\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\bº\u0001\u0010iR\u0013\u0010»\u0001\u001a\u00020\u00018F¢\u0006\u0007\u001a\u0005\b»\u0001\u0010iR\u0016\u0010¼\u0001\u001a\u00020\u00018TX\u0094\u0004¢\u0006\u0007\u001a\u0005\b¼\u0001\u0010iR\u0019\u0010À\u0001\u001a\u0007\u0012\u0002\b\u00030½\u00018F¢\u0006\b\u001a\u0006\b¾\u0001\u0010¿\u0001R\u0016\u0010Â\u0001\u001a\u00020\u00018PX\u0090\u0004¢\u0006\u0007\u001a\u0005\bÁ\u0001\u0010iR\u0015\u0010Æ\u0001\u001a\u00030Ã\u00018F¢\u0006\b\u001a\u0006\bÄ\u0001\u0010Å\u0001R.\u0010Ì\u0001\u001a\u0004\u0018\u00010\u00192\t\u0010Ç\u0001\u001a\u0004\u0018\u00010\u00198@@@X\u0080\u000e¢\u0006\u0010\u001a\u0006\bÈ\u0001\u0010É\u0001\"\u0006\bÊ\u0001\u0010Ë\u0001R\u0017\u0010\u0014\u001a\u0004\u0018\u00010\u00058@X\u0080\u0004¢\u0006\u0007\u001a\u0005\bÍ\u0001\u0010LR\u001e\u0010Ï\u0001\u001a\u0004\u0018\u00010\r*\u0004\u0018\u00010\u00058BX\u0082\u0004¢\u0006\u0007\u001a\u0005\bÎ\u0001\u0010>R\u001b\u0010Ð\u0001\u001a\u00020\u0001*\u0002038BX\u0082\u0004¢\u0006\b\u001a\u0006\bÐ\u0001\u0010Ñ\u0001\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006Õ\u0001"}, d2 = {"Lkotlinx/coroutines/JobSupport;", "", "active", "<init>", "(Z)V", "", "expect", "Lkotlinx/coroutines/NodeList;", DefaultAppsDumperPlugin.CMD_LIST_APP_IDS, "Lkotlinx/coroutines/JobNode;", "node", "addLastAtomic", "(Ljava/lang/Object;Lkotlinx/coroutines/NodeList;Lkotlinx/coroutines/JobNode;)Z", "", "rootCause", "", "exceptions", "", "addSuppressedExceptions", "(Ljava/lang/Throwable;Ljava/util/List;)V", "state", "afterCompletion", "(Ljava/lang/Object;)V", "Lkotlinx/coroutines/ChildJob;", "child", "Lkotlinx/coroutines/ChildHandle;", "attachChild", "(Lkotlinx/coroutines/ChildJob;)Lkotlinx/coroutines/ChildHandle;", "awaitInternal$kotlinx_coroutines_core", "(Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "awaitInternal", "awaitSuspend", "cause", "cancel", "(Ljava/lang/Throwable;)Z", "Ljava/util/concurrent/CancellationException;", "Lkotlinx/coroutines/CancellationException;", "(Ljava/util/concurrent/CancellationException;)V", "cancelCoroutine", "cancelImpl$kotlinx_coroutines_core", "(Ljava/lang/Object;)Z", "cancelImpl", "cancelInternal", "(Ljava/lang/Throwable;)V", "cancelMakeCompleting", "(Ljava/lang/Object;)Ljava/lang/Object;", "cancelParent", "", "cancellationExceptionMessage", "()Ljava/lang/String;", "childCancelled", "Lkotlinx/coroutines/Incomplete;", C1R6.UPDATE_CMD, "completeStateFinalization", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)V", "Lkotlinx/coroutines/JobSupport$Finishing;", "Lkotlinx/coroutines/ChildHandleNode;", "lastChild", "proposedUpdate", "continueCompleting", "(Lkotlinx/coroutines/JobSupport$Finishing;Lkotlinx/coroutines/ChildHandleNode;Ljava/lang/Object;)V", "createCauseException", "(Ljava/lang/Object;)Ljava/lang/Throwable;", "message", "Lkotlinx/coroutines/JobCancellationException;", "defaultCancellationException$kotlinx_coroutines_core", "(Ljava/lang/String;Ljava/lang/Throwable;)Lkotlinx/coroutines/JobCancellationException;", "defaultCancellationException", "finalizeFinishingState", "(Lkotlinx/coroutines/JobSupport$Finishing;Ljava/lang/Object;)Ljava/lang/Object;", "firstChild", "(Lkotlinx/coroutines/Incomplete;)Lkotlinx/coroutines/ChildHandleNode;", "getCancellationException", "()Ljava/util/concurrent/CancellationException;", "getChildJobCancellationCause", "getCompletedInternal$kotlinx_coroutines_core", "()Ljava/lang/Object;", "getCompletedInternal", "getCompletionExceptionOrNull", "()Ljava/lang/Throwable;", "getFinalRootCause", "(Lkotlinx/coroutines/JobSupport$Finishing;Ljava/util/List;)Ljava/lang/Throwable;", "getOrPromoteCancellingList", "(Lkotlinx/coroutines/Incomplete;)Lkotlinx/coroutines/NodeList;", "exception", "handleJobException", "handleOnCompletionException$kotlinx_coroutines_core", "handleOnCompletionException", "Lkotlinx/coroutines/Job;", "parent", "initParentJob", "(Lkotlinx/coroutines/Job;)V", "onCancelling", "invokeImmediately", "Lkotlin/Function1;", "Lkotlin/ParameterName;", "name", "Lkotlinx/coroutines/CompletionHandler;", "handler", "Lkotlinx/coroutines/DisposableHandle;", "invokeOnCompletion", "(ZZLkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;", "(Lkotlin/jvm/functions/Function1;)Lkotlinx/coroutines/DisposableHandle;", "join", "joinInternal", "()Z", "joinSuspend", "block", "", "loopOnState", "(Lkotlin/jvm/functions/Function1;)Ljava/lang/Void;", "makeCancelling", "makeCompleting$kotlinx_coroutines_core", "makeCompleting", "makeCompletingOnce$kotlinx_coroutines_core", "makeCompletingOnce", "makeNode", "(Lkotlin/jvm/functions/Function1;Z)Lkotlinx/coroutines/JobNode;", "nameString$kotlinx_coroutines_core", "nameString", "notifyCancelling", "(Lkotlinx/coroutines/NodeList;Ljava/lang/Throwable;)V", "T", "notifyHandlers", "onCompletionInternal", "onStart", "()V", "Lkotlinx/coroutines/ParentJob;", "parentJob", "parentCancelled", "(Lkotlinx/coroutines/ParentJob;)V", "Lkotlinx/coroutines/Empty;", "promoteEmptyToNodeList", "(Lkotlinx/coroutines/Empty;)V", "promoteSingleToNodeList", "(Lkotlinx/coroutines/JobNode;)V", "R", "Lkotlinx/coroutines/selects/SelectInstance;", "select", "Lkotlin/coroutines/Continuation;", "registerSelectClause0", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function1;)V", "Lkotlin/Function2;", "registerSelectClause1Internal$kotlinx_coroutines_core", "(Lkotlinx/coroutines/selects/SelectInstance;Lkotlin/jvm/functions/Function2;)V", "registerSelectClause1Internal", "removeNode$kotlinx_coroutines_core", "removeNode", "selectAwaitCompletion$kotlinx_coroutines_core", "selectAwaitCompletion", "start", "", "startInternal", "(Ljava/lang/Object;)I", "stateString", "(Ljava/lang/Object;)Ljava/lang/String;", "toDebugString", "toString", "tryFinalizeSimpleState", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)Z", "tryMakeCancelling", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Throwable;)Z", "tryMakeCompleting", "(Ljava/lang/Object;Ljava/lang/Object;)Ljava/lang/Object;", "tryMakeCompletingSlowPath", "(Lkotlinx/coroutines/Incomplete;Ljava/lang/Object;)Ljava/lang/Object;", "tryWaitForChild", "(Lkotlinx/coroutines/JobSupport$Finishing;Lkotlinx/coroutines/ChildHandleNode;Ljava/lang/Object;)Z", "Lkotlinx/coroutines/internal/LockFreeLinkedListNode;", "nextChild", "(Lkotlinx/coroutines/internal/LockFreeLinkedListNode;)Lkotlinx/coroutines/ChildHandleNode;", "notifyCompletion", "toCancellationException", "(Ljava/lang/Throwable;Ljava/lang/String;)Ljava/util/concurrent/CancellationException;", "Lkotlin/sequences/Sequence;", "getChildren", "()Lkotlin/sequences/Sequence;", "children", "getCompletionCause", "completionCause", "getCompletionCauseHandled", "completionCauseHandled", "getHandlesException$kotlinx_coroutines_core", "handlesException", "isActive", "isCancelled", "isCompleted", "isCompletedExceptionally", "isScopedCoroutine", "Lkotlin/coroutines/CoroutineContext$Key;", "getKey", "()Lkotlin/coroutines/CoroutineContext$Key;", "key", "getOnCancelComplete$kotlinx_coroutines_core", "onCancelComplete", "Lkotlinx/coroutines/selects/SelectClause0;", "getOnJoin", "()Lkotlinx/coroutines/selects/SelectClause0;", "onJoin", "value", "getParentHandle$kotlinx_coroutines_core", "()Lkotlinx/coroutines/ChildHandle;", "setParentHandle$kotlinx_coroutines_core", "(Lkotlinx/coroutines/ChildHandle;)V", "parentHandle", "getState$kotlinx_coroutines_core", "getExceptionOrNull", "exceptionOrNull", "isCancelling", "(Lkotlinx/coroutines/Incomplete;)Z", "AwaitContinuation", "ChildCompletion", "Finishing", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
@Deprecated(level = DeprecationLevel.ERROR, message = "This is internal API and may be removed in the future releases")
/* renamed from: X.1b7, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1b7 implements C1b6 {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C1b7.class, Object.class, "_state");

    @NotNull
    public volatile /* synthetic */ Object _parentHandle;

    @NotNull
    public volatile /* synthetic */ Object _state;

    @Override // kotlin.C0a6
    public final <R> R A2U(R r, @NotNull C0IB<? super R, ? super C0Iw, ? extends R> c0ib) {
        C0Z0.A06(c0ib, 2);
        return c0ib.A3y(r, this);
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0042  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int A00(java.lang.Object r4, kotlin.C1b7 r5) {
        /*
            boolean r0 = r4 instanceof kotlin.C1cb
            r3 = -1
            r2 = 1
            r1 = 0
            if (r0 == 0) goto L19
            r0 = r4
            X.1cb r0 = (kotlin.C1cb) r0
            boolean r0 = r0.A00
            if (r0 != 0) goto L5a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C1b7.A00
            X.1cb r0 = kotlin.C1cc.A00
            boolean r0 = r1.compareAndSet(r5, r4, r0)
            if (r0 != 0) goto L2b
            return r3
        L19:
            boolean r0 = r4 instanceof kotlin.C1dN
            if (r0 == 0) goto L5a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = kotlin.C1b7.A00
            r0 = r4
            X.1dN r0 = (kotlin.C1dN) r0
            X.1dF r0 = r0.A00
            boolean r0 = r1.compareAndSet(r5, r4, r0)
            if (r0 != 0) goto L2b
            return r3
        L2b:
            boolean r0 = r5 instanceof kotlin.C05991bg
            if (r0 == 0) goto L42
            X.1bg r5 = (kotlin.C05991bg) r5
            X.0aC<X.0ae> r0 = r5.A00
            X.0aC r1 = kotlin.C03150a2.A01(r0)     // Catch: java.lang.Throwable -> L3d
            X.0ae r0 = kotlin.C03310ae.A00     // Catch: java.lang.Throwable -> L3d
            kotlin.C1b2.A00(r0, r1)     // Catch: java.lang.Throwable -> L3d
            return r2
        L3d:
            r0 = move-exception
            kotlin.C04790l0.A1I(r0, r5)
            throw r0
        L42:
            boolean r0 = r5 instanceof kotlin.C05951bb
            if (r0 == 0) goto L59
            X.1bb r5 = (kotlin.C05951bb) r5
            X.0aC<X.0ae> r0 = r5.A00
            X.0aC r1 = kotlin.C03150a2.A01(r0)     // Catch: java.lang.Throwable -> L54
            X.0ae r0 = kotlin.C03310ae.A00     // Catch: java.lang.Throwable -> L54
            kotlin.C1b2.A00(r0, r1)     // Catch: java.lang.Throwable -> L54
            return r2
        L54:
            r0 = move-exception
            kotlin.C04790l0.A1I(r0, r5)
            throw r0
        L59:
            return r2
        L5a:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1b7.A00(java.lang.Object, X.1b7):int");
    }

    public static final Object A01(Object obj, Object obj2, C1b7 c1b7) {
        boolean z;
        boolean z2;
        C05971be c05971be;
        C1RP c1rp;
        if (!(obj instanceof InterfaceC06341dg)) {
            return C1cc.A02;
        }
        if ((!(obj instanceof C1cb) && !(obj instanceof C1bA)) || (obj instanceof C05971be) || (obj2 instanceof C06051bm)) {
            InterfaceC06341dg interfaceC06341dg = (InterfaceC06341dg) obj;
            C1dF c1dFA06 = c1b7.A06(interfaceC06341dg);
            if (c1dFA06 != null) {
                C1b8 c1b8 = interfaceC06341dg instanceof C1b8 ? (C1b8) interfaceC06341dg : null;
                if (c1b8 == null) {
                    c1b8 = new C1b8(null, c1dFA06);
                }
                synchronized (c1b8) {
                    if (c1b8._isCompleting != 0) {
                        c1rp = C1cc.A02;
                    } else {
                        c1b8._isCompleting = 1;
                        if (c1b8 == interfaceC06341dg || A00.compareAndSet(c1b7, interfaceC06341dg, c1b8)) {
                            boolean z3 = ((Throwable) c1b8._rootCause) != null;
                            C06051bm c06051bm = obj2 instanceof C06051bm ? (C06051bm) obj2 : null;
                            if (c06051bm != null) {
                                c1b8.A00(c06051bm.A00);
                            }
                            Throwable th = z3 ^ true ? (Throwable) c1b8._rootCause : null;
                            if (th != null) {
                                c1b7.A08(th, c1dFA06);
                            }
                            C05971be c05971beA05 = null;
                            if (!(interfaceC06341dg instanceof C05971be) || (c05971be = (C05971be) interfaceC06341dg) == null) {
                                C1dF a00 = interfaceC06341dg.getA00();
                                if (a00 != null) {
                                    c05971beA05 = A05(a00);
                                }
                            } else {
                                c05971beA05 = c05971be;
                            }
                            if (c05971beA05 != null) {
                                while (true) {
                                    if (c05971beA05.A00.A41(new C1bG(obj2, c05971beA05, c1b8, c1b7), false, false) != C1d1.A00) {
                                        z2 = true;
                                        break;
                                    }
                                    c05971beA05 = A05(c05971beA05);
                                    if (c05971beA05 == null) {
                                        z2 = false;
                                        break;
                                    }
                                }
                                if (z2) {
                                    return C1cc.A04;
                                }
                            }
                            return A02(obj2, c1b8, c1b7);
                        }
                        c1rp = C1cc.A03;
                    }
                    return c1rp;
                }
            }
        } else {
            InterfaceC06341dg interfaceC06341dg2 = (InterfaceC06341dg) obj;
            AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A00;
            Object c1ir = obj2;
            if (obj2 instanceof InterfaceC06341dg) {
                c1ir = new C1ir((InterfaceC06341dg) c1ir);
            }
            if (atomicReferenceFieldUpdater.compareAndSet(c1b7, interfaceC06341dg2, c1ir)) {
                c1b7.A07(obj2, interfaceC06341dg2);
                z = true;
            } else {
                z = false;
            }
            if (z) {
                return obj2;
            }
        }
        return C1cc.A03;
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x0062 A[Catch: all -> 0x013b, TryCatch #0 {, blocks: (B:8:0x000d, B:10:0x0011, B:11:0x0016, B:13:0x001c, B:21:0x0038, B:23:0x003e, B:24:0x0041, B:26:0x004c, B:28:0x0052, B:29:0x005b, B:31:0x0062, B:32:0x0073, B:34:0x0079, B:37:0x0083, B:39:0x0087, B:41:0x008d, B:42:0x0091, B:43:0x0095, B:45:0x009c, B:47:0x00a4, B:49:0x00a8, B:51:0x00b2, B:52:0x00b6, B:54:0x00bc, B:56:0x00c2, B:58:0x00c6, B:14:0x0021, B:16:0x0025, B:17:0x002e, B:19:0x0032, B:95:0x0130, B:96:0x013a), top: B:100:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x00fb  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x00fd  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x0129  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A02(java.lang.Object r7, kotlin.C1b8 r8, kotlin.C1b7 r9) {
        /*
            Method dump skipped, instructions count: 318
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1b7.A02(java.lang.Object, X.1b8, X.1b7):java.lang.Object");
    }

    public static final String A03(Object obj) {
        if (!(obj instanceof C1b8)) {
            return obj instanceof InterfaceC06341dg ? !((InterfaceC06341dg) obj).getA00() ? "New" : "Active" : obj instanceof C06051bm ? "Cancelled" : "Completed";
        }
        C1b8 c1b8 = (C1b8) obj;
        return c1b8._rootCause != null ? "Cancelling" : c1b8._isCompleting != 0 ? "Completing" : "Active";
    }

    private final Throwable A04(Object obj) {
        if (obj == null || (obj instanceof Throwable)) {
            Throwable th = (Throwable) obj;
            return th == null ? new C1Yj(A0E(), null, this) : th;
        }
        C1b7 c1b7 = (C1b7) obj;
        Object objA0C = c1b7.A0C();
        Throwable th2 = null;
        if (objA0C instanceof C1b8) {
            th2 = (Throwable) ((C1b8) objA0C)._rootCause;
        } else if (objA0C instanceof C06051bm) {
            th2 = ((C06051bm) objA0C).A00;
        } else if (objA0C instanceof InterfaceC06341dg) {
            throw C04780kz.A0j(C0Z0.A00("Cannot be cancelling child in this state: ", objA0C));
        }
        if (th2 instanceof CancellationException) {
            Throwable th3 = th2;
            if (th2 != null) {
                return th3;
            }
        }
        return new C1Yj(C0Z0.A00("Parent job is ", A03(objA0C)), th2, c1b7);
    }

    public static final C05971be A05(C1b9 c1b9) {
        while (!(c1b9 instanceof C1dE) && (c1b9.A02() instanceof C06291cz)) {
            C1b9 c1b9A00 = C1b9.A00(c1b9);
            if (c1b9A00 == null) {
                Object obj = c1b9._prev;
                while (true) {
                    c1b9A00 = (C1b9) obj;
                    if ((c1b9A00 instanceof C1dE) || !(c1b9A00.A02() instanceof C06291cz)) {
                        break;
                    }
                    obj = c1b9A00._prev;
                }
            }
            c1b9 = c1b9A00;
        }
        while (true) {
            c1b9 = c1b9.A03();
            if ((c1b9 instanceof C1dE) || !(c1b9.A02() instanceof C06291cz)) {
                if (c1b9 instanceof C05971be) {
                    return (C05971be) c1b9;
                }
                if (c1b9 instanceof C1dF) {
                    return null;
                }
            }
        }
    }

    private final void A07(Object obj, InterfaceC06341dg interfaceC06341dg) {
        C06051bm c06051bm;
        C1lX c1lX = (C1lX) this._parentHandle;
        if (c1lX != null) {
            c1lX.A20();
            this._parentHandle = C1d1.A00;
        }
        Throwable th = null;
        if ((obj instanceof C06051bm) && (c06051bm = (C06051bm) obj) != null) {
            th = c06051bm.A00;
        }
        if (interfaceC06341dg instanceof C1bA) {
            try {
                ((C1bA) interfaceC06341dg).A04(th);
                return;
            } catch (Throwable th2) {
                C1WK c1wk = new C1WK(AnonymousClass000.A0N(this, " for ", AnonymousClass000.A0W(interfaceC06341dg, "Exception in completion handler ")), th2);
                if (!(this instanceof C1b3)) {
                    throw c1wk;
                }
                C1Ue.A00(c1wk, ((C1b3) this).A00);
                return;
            }
        }
        C1dF a00 = interfaceC06341dg.getA00();
        if (a00 != null) {
            C1WK c1wk2 = null;
            for (C1b9 c1b9A03 = (C1b9) a00.A02(); !C0Z0.A0C(c1b9A03, a00); c1b9A03 = c1b9A03.A03()) {
                if (c1b9A03 instanceof C1bA) {
                    AbstractC06251ct abstractC06251ct = (AbstractC06251ct) c1b9A03;
                    try {
                        abstractC06251ct.A04(th);
                    } catch (Throwable th3) {
                        if (c1wk2 == null) {
                            c1wk2 = new C1WK(AnonymousClass000.A0N(this, " for ", AnonymousClass000.A0W(abstractC06251ct, "Exception in completion handler ")), th3);
                        } else {
                            C0JI.A01(c1wk2, th3);
                        }
                    }
                }
            }
            if (c1wk2 != null) {
                if (!(this instanceof C1b3)) {
                    throw c1wk2;
                }
                C1Ue.A00(c1wk2, ((C1b3) this).A00);
            }
        }
    }

    private final void A09(C1bA c1bA) {
        C1dF c1dF = new C1dF();
        C1b9.A01.lazySet(c1dF, c1bA);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = C1b9.A00;
        atomicReferenceFieldUpdater.lazySet(c1dF, c1bA);
        while (true) {
            if (c1bA.A02() != c1bA) {
                break;
            } else if (atomicReferenceFieldUpdater.compareAndSet(c1bA, c1bA, c1dF)) {
                C1b9.A01(c1dF, c1bA);
                break;
            }
        }
        A00.compareAndSet(this, c1bA, c1bA.A03());
    }

    private final boolean A0A(Object obj, C1bA c1bA, C1dF c1dF) {
        C1b9 c1b9A00;
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater;
        C1d3 c1d3 = new C1d3(obj, this, c1bA);
        do {
            c1b9A00 = C1b9.A00(c1dF);
            if (c1b9A00 == null) {
                Object obj2 = c1dF._prev;
                while (true) {
                    c1b9A00 = (C1b9) obj2;
                    if ((c1b9A00 instanceof C1dE) || !(c1b9A00.A02() instanceof C06291cz)) {
                        break;
                    }
                    obj2 = c1b9A00._prev;
                }
            }
            C1b9.A01.lazySet(c1bA, c1b9A00);
            atomicReferenceFieldUpdater = C1b9.A00;
            atomicReferenceFieldUpdater.lazySet(c1bA, c1dF);
            ((AbstractC06241cs) c1d3).A00 = c1dF;
        } while (!atomicReferenceFieldUpdater.compareAndSet(c1b9A00, c1dF, c1d3));
        return AnonymousClass000.A1J(c1d3.A00(c1b9A00));
    }

    /* JADX WARN: Code restructure failed: missing block: B:60:0x00b6, code lost:
    
        r1 = r3;
     */
    /* JADX WARN: Removed duplicated region for block: B:22:0x003b A[PHI: r1
  0x003b: PHI (r1v1 java.lang.Object) = (r1v0 java.lang.Object), (r1v14 java.lang.Object) binds: [B:8:0x000d, B:17:0x0025] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A0B(@org.jetbrains.annotations.Nullable java.lang.Object r9, kotlin.C1b7 r10) {
        /*
            Method dump skipped, instructions count: 221
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1b7.A0B(java.lang.Object, X.1b7):boolean");
    }

    @Nullable
    public final Object A0C() {
        while (true) {
            Object obj = this._state;
            if (!(obj instanceof C1cO)) {
                return obj;
            }
            ((C1cO) obj).A00(this);
        }
    }

    @NotNull
    public final String A0E() {
        return this instanceof C1b3 ? C0Z0.A00(AnonymousClass000.A0L(this), " was cancelled") : "Job was cancelled";
    }

    public final void A0F(@Nullable Object obj) {
        if (!(this instanceof C1b4)) {
            if (this instanceof C1bR) {
                Thread threadCurrentThread = Thread.currentThread();
                Thread thread = ((C1bR) this).A00;
                if (C0Z0.A0C(threadCurrentThread, thread)) {
                    return;
                }
                LockSupport.unpark(thread);
                return;
            }
            return;
        }
        C1b4 c1b4 = (C1b4) this;
        if (c1b4 instanceof C05931ay) {
            c1b4.A0G(obj);
            return;
        }
        InterfaceC03180aC interfaceC03180aCA01 = C03150a2.A01(c1b4.A00);
        if (obj instanceof C06051bm) {
            obj = new C03330am(((C06051bm) obj).A00);
        }
        C1b2.A00(obj, interfaceC03180aCA01);
    }

    /* JADX WARN: Incorrect types in method signature: (ZZLX/0IF<-Ljava/lang/Throwable;LX/0ae;>;)LX/1lX; */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0029 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0012 A[SYNTHETIC] */
    @Override // kotlin.C1b6
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C1lX A41(kotlin.C0IF r8, boolean r9, @org.jetbrains.annotations.NotNull boolean r10) {
        /*
            r7 = this;
            if (r9 == 0) goto L77
            boolean r0 = r8 instanceof kotlin.C1jZ
            if (r0 == 0) goto Lb
            r6 = r8
            X.1jZ r6 = (kotlin.C1jZ) r6
            if (r6 != 0) goto L10
        Lb:
            X.1bQ r6 = new X.1bQ
            r6.<init>(r8)
        L10:
            r6.A00 = r7
        L12:
            java.lang.Object r5 = r7.A0C()
            boolean r0 = r5 instanceof kotlin.C1cb
            if (r0 == 0) goto L3a
            r2 = r5
            X.1cb r2 = (kotlin.C1cb) r2
            boolean r0 = r2.A00
            if (r0 == 0) goto L2a
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C1b7.A00
            boolean r0 = r0.compareAndSet(r7, r5, r6)
        L27:
            if (r0 == 0) goto L12
            return r6
        L2a:
            X.1dF r0 = new X.1dF
            r0.<init>()
            X.1dN r1 = new X.1dN
            r1.<init>(r0)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = kotlin.C1b7.A00
            r0.compareAndSet(r7, r2, r1)
            goto L12
        L3a:
            boolean r0 = r5 instanceof kotlin.InterfaceC06341dg
            r1 = 0
            if (r0 == 0) goto L9e
            r0 = r5
            X.1dg r0 = (kotlin.InterfaceC06341dg) r0
            X.1dF r4 = r0.getA00()
            if (r4 != 0) goto L50
            if (r5 == 0) goto L86
            X.1bA r5 = (kotlin.C1bA) r5
            r7.A09(r5)
            goto L12
        L50:
            X.1d1 r3 = kotlin.C1d1.A00
            if (r9 == 0) goto L72
            boolean r0 = r5 instanceof kotlin.C1b8
            if (r0 == 0) goto L72
            monitor-enter(r5)
            r2 = r5
            X.1b8 r2 = (kotlin.C1b8) r2     // Catch: java.lang.Throwable -> L9b
            java.lang.Object r1 = r2._rootCause     // Catch: java.lang.Throwable -> L9b
            java.lang.Throwable r1 = (java.lang.Throwable) r1     // Catch: java.lang.Throwable -> L9b
            if (r1 == 0) goto L6a
            boolean r0 = r8 instanceof kotlin.C05971be     // Catch: java.lang.Throwable -> L9b
            if (r0 == 0) goto L92
            int r0 = r2._isCompleting     // Catch: java.lang.Throwable -> L9b
            if (r0 != 0) goto L92
        L6a:
            boolean r0 = r7.A0A(r5, r6, r4)     // Catch: java.lang.Throwable -> L9b
            if (r0 != 0) goto L8d
            monitor-exit(r5)
            goto L12
        L72:
            boolean r0 = r7.A0A(r5, r6, r4)
            goto L27
        L77:
            boolean r0 = r8 instanceof kotlin.C1bA
            if (r0 == 0) goto L80
            r6 = r8
            X.1bA r6 = (kotlin.C1bA) r6
            if (r6 != 0) goto L10
        L80:
            X.1bj r6 = new X.1bj
            r6.<init>(r8)
            goto L10
        L86:
            java.lang.String r0 = "null cannot be cast to non-null type kotlinx.coroutines.JobNode"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)
            throw r0
        L8d:
            if (r1 != 0) goto L91
            monitor-exit(r5)
            return r6
        L91:
            r3 = r6
        L92:
            monitor-exit(r5)
            if (r10 == 0) goto L98
            r8.invoke(r1)
        L98:
            X.1lX r3 = (kotlin.C1lX) r3
            return r3
        L9b:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        L9e:
            if (r10 == 0) goto Lad
            boolean r0 = r5 instanceof kotlin.C06051bm
            if (r0 == 0) goto Laa
            X.1bm r5 = (kotlin.C06051bm) r5
            if (r5 == 0) goto Laa
            java.lang.Throwable r1 = r5.A00
        Laa:
            r8.invoke(r1)
        Lad:
            X.1d1 r3 = kotlin.C1d1.A00
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1b7.A41(X.0IF, boolean, boolean):X.1lX");
    }

    public C1b7(boolean z) {
        this._state = z ? C1cc.A00 : C1cc.A01;
        this._parentHandle = null;
    }

    private final C1dF A06(InterfaceC06341dg interfaceC06341dg) {
        C1dF a00 = interfaceC06341dg.getA00();
        if (a00 != null) {
            return a00;
        }
        if (interfaceC06341dg instanceof C1cb) {
            return new C1dF();
        }
        if (!(interfaceC06341dg instanceof C1bA)) {
            throw C04780kz.A0j(C0Z0.A00("State should have list: ", interfaceC06341dg));
        }
        A09((C1bA) interfaceC06341dg);
        return null;
    }

    private final void A08(Throwable th, C1dF c1dF) {
        C1cd c1cd;
        C1WK c1wk = null;
        for (C1b9 c1b9A03 = (C1b9) c1dF.A02(); !C0Z0.A0C(c1b9A03, c1dF); c1b9A03 = c1b9A03.A03()) {
            if (c1b9A03 instanceof C1jZ) {
                AbstractC06251ct abstractC06251ct = (AbstractC06251ct) c1b9A03;
                try {
                    abstractC06251ct.A04(th);
                } catch (Throwable th2) {
                    if (c1wk == null) {
                        c1wk = new C1WK(AnonymousClass000.A0N(this, " for ", AnonymousClass000.A0W(abstractC06251ct, "Exception in completion handler ")), th2);
                    } else {
                        C0JI.A01(c1wk, th2);
                    }
                }
            }
        }
        if (c1wk != null) {
            if (!(this instanceof C1b3)) {
                throw c1wk;
            }
            C1Ue.A00(c1wk, ((C1b3) this).A00);
        }
        if ((this instanceof C1b4) || (this instanceof C1bR) || (c1cd = (C1cd) this._parentHandle) == null || c1cd == C1d1.A00) {
            return;
        }
        c1cd.A1e(th);
    }

    @Nullable
    public final Object A0D(@Nullable Object obj) {
        Object objA01;
        C06051bm c06051bm;
        do {
            objA01 = A01(A0C(), obj, this);
            if (objA01 == C1cc.A02) {
                String strA0N = AnonymousClass000.A0N(obj, " is already complete or completing, but is being completed with ", AnonymousClass000.A0W(this, "Job "));
                Throwable th = null;
                if ((obj instanceof C06051bm) && (c06051bm = (C06051bm) obj) != null) {
                    th = c06051bm.A00;
                }
                throw new IllegalStateException(strA0N, th);
            }
        } while (objA01 == C1cc.A03);
        return objA01;
    }

    @Override // kotlin.C0Iw, kotlin.C0a6
    @Nullable
    public final <E extends C0Iw> E A2X(@NotNull C0a7<E> c0a7) {
        return (E) C0a8.A00(this, c0a7);
    }

    @Override // kotlin.C1b6
    @NotNull
    public final CancellationException A2l() {
        CancellationException cancellationException;
        CancellationException cancellationException2;
        Object objA0C = A0C();
        if (objA0C instanceof C1b8) {
            Throwable th = (Throwable) ((C1b8) objA0C)._rootCause;
            if (th != null) {
                String strA00 = C0Z0.A00(AnonymousClass000.A0L(this), " is cancelling");
                if ((th instanceof CancellationException) && (cancellationException2 = (CancellationException) th) != null) {
                    return cancellationException2;
                }
                if (strA00 == null) {
                    strA00 = A0E();
                }
                return new C1Yj(strA00, th, this);
            }
        } else if (!(objA0C instanceof InterfaceC06341dg)) {
            if (!(objA0C instanceof C06051bm)) {
                return new C1Yj(C0Z0.A00(AnonymousClass000.A0L(this), " has completed normally"), null, this);
            }
            Throwable th2 = ((C06051bm) objA0C).A00;
            return (!(th2 instanceof CancellationException) || (cancellationException = (CancellationException) th2) == null) ? new C1Yj(A0E(), th2, this) : cancellationException;
        }
        throw C04780kz.A0j(C0Z0.A00("Job is still new or active: ", this));
    }

    @Override // kotlin.C0Iw
    @NotNull
    public final C0a7<?> A31() {
        return C1b6.A00;
    }

    @Override // kotlin.C1b6
    public final boolean A43() {
        Object objA0C = A0C();
        return (objA0C instanceof InterfaceC06341dg) && ((InterfaceC06341dg) objA0C).getA00();
    }

    @Override // kotlin.C1b6
    @Nullable
    public final Object A49(@NotNull InterfaceC03180aC<? super C03310ae> interfaceC03180aC) {
        while (true) {
            Object objA0C = A0C();
            if (!(objA0C instanceof InterfaceC06341dg)) {
                C1b6 c1b6A12 = C04790l0.A12(interfaceC03180aC.getA00());
                if (c1b6A12 != null && !c1b6A12.A43()) {
                    throw c1b6A12.A2l();
                }
            } else if (A00(objA0C, this) >= 0) {
                C1az c1az = new C1az(C03150a2.A01(interfaceC03180aC), 1);
                c1az.A0C();
                c1az.A40(new C1cN(A41(new C06081cJ(c1az), false, true)));
                Object objA0A = c1az.A0A();
                EnumC03160a3 enumC03160a3 = EnumC03160a3.COROUTINE_SUSPENDED;
                if (objA0A != enumC03160a3) {
                    objA0A = C03310ae.A00;
                }
                if (objA0A == enumC03160a3) {
                    return objA0A;
                }
            }
        }
        return C03310ae.A00;
    }

    @Override // kotlin.C0a6
    @NotNull
    public final C0a6 A4J(@NotNull C0a7<?> c0a7) {
        return C0a8.A01(this, c0a7);
    }

    @Override // kotlin.C0a6
    @NotNull
    public final C0a6 A58(@NotNull C0a6 c0a6) {
        return C0a8.A02(this, c0a6);
    }

    @NotNull
    public final String toString() {
        String strA0L;
        StringBuilder sbA0U = AnonymousClass000.A0U();
        if (this instanceof RunnableC05741Zl) {
            RunnableC05741Zl runnableC05741Zl = (RunnableC05741Zl) this;
            StringBuilder sbA0U2 = AnonymousClass000.A0U();
            sbA0U2.append(AnonymousClass000.A0L(runnableC05741Zl));
            sbA0U2.append("(timeMillis=");
            sbA0U2.append(runnableC05741Zl.A00);
            strA0L = AnonymousClass000.A0S(sbA0U2, ')');
        } else {
            strA0L = AnonymousClass000.A0L(this);
        }
        sbA0U.append(strA0L);
        sbA0U.append('{');
        sbA0U.append(A03(A0C()));
        return AnonymousClass008.A08(AnonymousClass000.A0S(sbA0U, '}'), Integer.toHexString(System.identityHashCode(this)), '@');
    }
}
